#include "utils.hpp"
#include <iomanip>

std::vector<std::unique_ptr<Shape>> make_shapes() {
  std::vector<std::unique_ptr<Shape>> shapes;
  shapes.emplace_back(std::make_unique<Circle>(3.0));
  shapes.emplace_back(std::make_unique<Rectangle>(4.0, 2.0));
  shapes.emplace_back(std::make_unique<Square>(5.0));
  shapes.emplace_back(std::make_unique<RightTriangle>(3.0, 4.0));
  return shapes;
}

double total_area(const std::vector<std::unique_ptr<Shape>>& shapes) noexcept {
  double sum = 0.0;
  for (const auto& s : shapes)
    sum += s->area();
  return sum;
}

double total_perimeter(const std::vector<std::unique_ptr<Shape>>& shapes) noexcept {
  double sum = 0.0;
  for (const auto& s : shapes)
    sum += s->perimeter();
  return sum;
}

void print_shapes(const std::vector<std::unique_ptr<Shape>>& shapes, std::ostream& os) {
  os << std::fixed << std::setprecision(2);
  for (const auto& s : shapes) {
    s->draw(os);
    os << " | area=" << s->area() << " | perim=" << s->perimeter() << '\n';
  }
  os << "Totals: area=" << total_area(shapes) << ", perim=" << total_perimeter(shapes) << '\n';
}
