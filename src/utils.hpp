#pragma once
#include "shape.hpp"
#include <iostream>
#include <memory>
#include <vector>

std::vector<std::unique_ptr<Shape>> make_shapes();

double total_area(const std::vector<std::unique_ptr<Shape>>& shapes) noexcept;

double total_perimeter(const std::vector<std::unique_ptr<Shape>>& shapes) noexcept;

void print_shapes(const std::vector<std::unique_ptr<Shape>>& shapes, std::ostream& os);
