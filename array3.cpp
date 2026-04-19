#include <iostream>
#include <vector>

#include "tk1.h"
#include "tk2.h"
#include "tk3.h"
#include "tk4.h"
#include "tk5.h"

using namespace std;

template <class T>
void print(const vector<T>& data) {
    for (auto v : data)
        cout << v << " ";
    cout << endl;
}

int main() {
    vector<int> data;

    // TK-1
    if (!input_from_console(data)) {
        cout << "Error of input integer data!" << endl;
        return 1;
    }

    cout << "Input data:" << endl;
    print(data);

    // TK-2
    int min, max;
    get_min_max(data, &min, &max);
    cout << "Min = " << min << ", Max = " << max << endl;

    // TK-3
    vector<double> div_avg;
    get_div_avg(data, div_avg);
    cout << "Output data (div avg):" << endl;
    print(div_avg);

    // TK-4
    vector<double> mult_avg;
    get_mult_avg(data, mult_avg);
    cout << "Output data (mult avg):" << endl;
    print(mult_avg);

    // TK-5
    vector<double> sqrt_data;
    get_sqrt(data, sqrt_data);
    cout << "Output data (sqrt):" << endl;
    print(sqrt_data);

    return 0;
}
