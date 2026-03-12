#include <iostream>
#include "Segment.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "UKR");


    Sg segment1;

    float X1, Y1, X2, Y2;
    cout << "Введіть x1 y1 : ";
    cin >> X1 >> Y1;
    cout << "Введіть x2 y2 : ";
    cin >> X2 >> Y2;

    segment1.set_data(X1, Y1, X2, Y2);


    cout << "Відрізок: Початок (" << segment1.get_x1() << ", " << segment1.get_y1() << "), "
        << "Кінець (" << segment1.get_x2() << ", " << segment1.get_y2() << ")\n";

    cout << "Довжина: " << segment1.get_len() << "\n";
    cout << "Кут: " << segment1.get_ox() << "\n\n";


    Sg segment2(1, 2, 3, 4);


    cout << "Відрізок: Початок (" << segment2.get_x1() << ", " << segment2.get_y1() << "), "
        << "Кінець (" << segment2.get_x2() << ", " << segment2.get_y2() << ")\n";

    cout << "Довжина: " << segment2.get_len() << "\n\n";


    Sg segment3 = segment1;

    cout << "Відрізок: Початок (" << segment3.get_x1() << ", " << segment3.get_y1() << "), "
        << "Кінець (" << segment3.get_x2() << ", " << segment3.get_y2() << ")\n";

    return 0;

}