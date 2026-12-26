
#include <iostream>
using namespace std;

int main()
{
    int a[100], n;
    int positive = 0, negative = 0;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];

        if(a[i] > 0)
        {
            positive++;
        }
        else if(a[i] < 0)
        {
            negative++;
        }
    }

    cout << "Positive Numbers: " << positive << endl;
    cout << "Negative Numbers: " << negative;

    return 0;
}
