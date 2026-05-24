#include <iostream>
#include <cmath>
double point_distance(int x1, int y1, int x2, int y2)
{
    double result = 0;
    result = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    return result;
}
int main()
{
    int x1, y1, x2, y2;
    std::cout << "koordinaty pervoi tochki: ";
    std::cin >> x1 >> y1;
    std::cout << "koordinaty vtoroi tochki: ";
    std::cin >> x2 >> y2;
    std::cout << "rasstoynie mezdu tochkaki: " << point_distance(x1, y1, x2, y2) << std::endl;
    return 0;
}