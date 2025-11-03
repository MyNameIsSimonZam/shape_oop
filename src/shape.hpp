#pragma once
#include <cmath>
#include <iostream>

class Shape {
public:
  virtual ~Shape() = default;
  virtual void draw(std::ostream& os) const = 0;
  virtual double area() const = 0;
  virtual double perimeter() const = 0;
};

class Circle final : public Shape {
public:
  explicit Circle(double r) : r_(r) {}
  double area() const override {
    return M_PI * r_ * r_;
  }
  double perimeter() const override {
    return 2 * M_PI * r_;
  }
  double diameter() const {
    return 2 * r_;
  }
  void draw(std::ostream& os) const override {
    os << "Circle(r=" << r_ << ")";
  }

private:
  double r_;
};

class Rectangle : public Shape {
public:
  Rectangle(double w, double h) : w_(w), h_(h) {}
  double area() const override {
    return w_ * h_;
  }
  double perimeter() const override {
    return 2 * (w_ + h_);
  }
  void draw(std::ostream& os) const override {
    os << "Rectangle(" << w_ << "x" << h_ << ")";
  }

protected:
  double w_, h_;
};

class Square final :
    public Rectangle {
public:
  explicit Square(double a) : Rectangle(a, a) {}
  void draw(std::ostream& os) const override {
    os << "Square(a=" << w_ << ")";
  }
};

class RightTriangle final : public Shape {
public:
  RightTriangle(double a, double b) : a_(a), b_(b) {}
  double area() const override {
    return 0.5 * a_ * b_;
  }
  double perimeter() const override {
    return a_ + b_ + std::hypot(a_, b_);
  }
  void draw(std::ostream& os) const override {
    os << "RightTriangle(a=" << a_ << ", b=" << b_ << ")";
  }

private:
  double a_, b_;
};
