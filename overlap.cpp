#include <algorithm>
#include <iostream>
struct Rect { int x1, y1, x2, y2; };

bool valid(const Rect& r) {
    return r.x1 >= -10000 && r.y1 >= -10000 &&
           r.x2 <= 10000 && r.y2 <= 10000 &&
           r.x1 < r.x2 && r.y1 < r.y2;
}

int main() {
    Rect a{}, b{};
    if (!(std::cin >> a.x1 >> a.y1 >> a.x2 >> a.y2
                   >> b.x1 >> b.y1 >> b.x2 >> b.y2) ||
        !valid(a) || !valid(b)) {
        std::cerr << "Invalid rectangle\n";
        return 1;
    }
    int w = std::max(0, std::min(a.x2,b.x2)-std::max(a.x1,b.x1));
    int h = std::max(0, std::min(a.y2,b.y2)-std::max(a.y1,b.y1));
    std::cout << "Overlap area: " << 1LL * w * h << "\n";
}
