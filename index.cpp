#include <iostream>
using namespace std;

int main()
{

    // taking input and print array element//

    int arr[5];
    cout << "enter the five numbers" << endl;

    for (int i = 0; i < 5; i++)
    {
        /* code */
        cin >> arr[i];
    }
    // printing index using i in loop
    for (int i = 0; i < 5; i++)
    {

        cout << "index :" << i << "," << endl
             << "numbers are " << arr[i] << endl;
    }
}