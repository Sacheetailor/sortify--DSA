
#include <iostream>
using namespace std;

int main()
{
    int a[100], even[100], odd[100];
    int n, e = 0, o = 0, temp;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];

        if(a[i] % 2 == 0)
        {
            even[e] = a[i];
            e++;
        }
        else
        {
            odd[o] = a[i];
            o++;
        }
    }



    for(int i = 0; i < e; i++)
    {
        for(int j = i + 1; j < e; j++)
        {
            if(even[i] > even[j])
            {
                temp = even[i];
                even[i] = even[j];
                even[j] = temp;
            }
        }
    }



    for(int i = 0; i < o; i++)
    {
        for(int j = i + 1; j < o; j++)
        {
            if(odd[i] < odd[j])
            {
                temp = odd[i];
                odd[i] = odd[j];
                odd[j] = temp;
            }
        }
    }

    cout << "Merged Array: ";

    for(int i = 0; i < e; i++)
    {
        cout << even[i] << " ";
    }

    for(int i = 0; i < o; i++)
    {
        cout << odd[i] << " ";
    }

    return 0;
}
