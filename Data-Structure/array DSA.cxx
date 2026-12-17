#include <iostream>
using namespace std;
int main()
{
    int arr[100], n, x, pos, y;
    cout << "enter size of array(Max=10):";
    cin >> n;
    if (n < 0)
    {
        cout << "Invalid  array size !!!" << endl;
    }
    else
    {
        if (n > 10)
        {
            cout << "Size limit exceeded !" << endl;
        }
        cout << "enter array elements:-" << endl;
        for (int i = 0; i < n; i++)
        {
            cout << "arr[" << i << "]=";
            cin >> arr[i];
        }
        //ARRAY ELEMENT INSERTION:-
        cout << "enter the position to insert the element:";
        cin >> pos;
        pos--;
        if (pos < 0 || pos > n)
        {
            cout << "Invalid position! Insertion not possible." << endl;
            for (int i = 0; i < n; i++)
            {
                cout << "arr[" << i << "]=" << arr[i] << endl;
            }
        }
        else
        {
            cout << "enter the element to insert:";
            cin >> x;
            for (int i = n - 1; i >= pos; i--)
            {
                arr[i + 1] = arr[i];
            }
            arr[pos] = x;
            n++;
            cout << "updated array:-" << endl;
            for (int i = 0; i < n; i++)
            {
                cout << "arr[" << i << "]=" << arr[i] << endl;
            }
        }
        //ARRAY ELEMENT DELETION
        if (n == 0)
        {
            cout << "Array  is already  empty" << endl;
        }
        else
        {
            cout << "enter the element position to delete:";
            cin >> pos;
            pos--;
            if (pos < 0 || pos >= n)
            {
                cout << "Invalid position! Deletion not possible." << endl;
                for (int i = 0; i < n; i++)
                {
                    cout << "arr[" << i << "]=" << arr[i] << endl;
                }
            }
            else
            {
                y = arr[pos];
                cout << "deleted element is:" << y << endl;
                for (int i = pos; i < n - 1; i++)
                {
                    arr[i] = arr[i + 1];
                }
                n--;
                cout << "updated array:-" << endl;
                for (int i = 0; i < n; i++)
                {
                    cout << "arr[" << i << "]=" << arr[i] << endl;
                }
            }
        }
    }
    return 0;
}