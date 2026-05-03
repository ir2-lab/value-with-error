#include <value_with_error.h>

using namespace std;

int main()
{
    int N = 7;
    double f[] = {0.012345, 1.234, 1.234e-9, 1.234, 1.234, 0.0456, -123456};
    double df[] = {0.004567, 0.01111, 0.11111e-9, 1.1111, 111.11, 0.0003333, 100.111};
    int d = 2;
    int w = 22;

    for (int i = 0; i < N; i++)
    {
        cout << setw(w) << "Raw Value: " << f[i] << " ± " << df[i] << endl;
        cout << setw(w) << "Rounded(simple): " << value_with_error(f[i], df[i], d, std::defaultfloat) << endl;
        cout << setw(w) << "Rounded(parenthesis): " << value_with_error(f[i], df[i], d, std::defaultfloat, true) << endl;
        cout << endl;
    }

    return 0;
}
