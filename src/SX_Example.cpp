#include <casadi/casadi.hpp>
using namespace casadi;
int main()
{
    SX x = SX::sym("x");       // 定义符号变量 "x"
    SX y = SX::sym("y", 5);    // 定义 1x5 的符号变量矩阵
    SX Z = SX::sym("Z", 4, 2); // 定义 4x2 的符号变量矩阵
    SX f = pow(x, 2) + 10;     // 定义 x**2 + 10 的表达式 (也是一个 sx 实例)
    f = sqrt(f) + pow(y, 4);
    std::cout << "f: " << f << std::endl;
    return 0;
}