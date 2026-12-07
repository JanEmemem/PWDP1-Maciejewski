#include <iostream>
#include <set>
#include <cmath>

using namespace std;

set<int> perfect_powers(int max = 1000)
{
    set<int> pows = {};
    // int max = 1000;
    //int n = 0;
    long long n = 0;

    for (int a = 2; a <= max; a++) {
        for (int k = 2; n <= max; k++) {
            if (n > 1)
                pows.insert(n);

            n = pow(a, k);
        }
        n = 0;
    }

    return pows;
}

double special_sum(set<int> p_set) {
    double sum = 0;
    for (int p: p_set) {
        sum += (double)1/(p-1);
    }

    return sum;
}

int main()
{
    for(int i: perfect_powers())
        cout << i << " ";
    cout << endl;

    cout << special_sum(perfect_powers()) << endl << endl;



    for (int n = 10; n <= 10'000'000; n *= 10)
    {
        set<int> perf_pow = perfect_powers(n);
        double sum = special_sum(perf_pow);
        cout << n << "\t" << sum << "\t" << 1.0 - sum << "\n";
    }

    return 0;
}
