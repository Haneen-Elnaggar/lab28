
#include <iostream>
using namespace std;

int main()
{
    int term;
    float sum = 0;

    cout << "enter the number of terms : ";
    cin >> term;

    for (float i = 1;i <= term;i++) {
        cout << "1/" << i << " + ";
        sum = sum + (1 / i);
    }
    cout << endl << "Sum of Series upto " << term << " terms = " << sum << endl;

    return 0;
}

/*
    }*/

//float i = 1;
//while (i <= term) {
//    cout << "1/" << i << " + ";
//    sum = sum + (1 / i);
//    i++;
//}