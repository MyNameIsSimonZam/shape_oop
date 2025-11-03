#include <iostream>
#include "utils.hpp"

int main() {
  try {
    auto shapes = make_shapes();
    print_shapes(shapes, std::cout);
  }
  catch (const std::bad_alloc& e) {
    std::cerr << "Memory allocation failed: " << e.what() << '\n';
    return 1;
  }
  catch (const std::exception& e) {
    std::cerr << "Exception: " << e.what() << '\n';
    return 1;
  }
  catch (...) {
    std::cerr << "Unknown error occurred.\n";
    return 1;
  }

  return 0;
}
