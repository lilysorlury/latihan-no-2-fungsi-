#include <iostream>
using namespace std;

// fungsi pyramid
void pyramid(int height, int type)
{
    for (int i = 1; i <= height; i++)
    {
        if (type == 0) // rata kiri
        {
            for (int j = 1; j <= i; j++)
                cout << "*";
        }
        else if (type == 1) // rata kanan
        {
            for (int j = 1; j <= height - i; j++)
                cout << " ";
            for (int j = 1; j <= i; j++)
                cout << "*";
        }
        else if (type == 2) // center
        {
            for (int j = 1; j <= height - i; j++)
                cout << " ";
            for (int j = 1; j <= (2 * i - 1); j++)
                cout << "*";
        }
        else // default rata kiri
        {
            for (int j = 1; j <= i; j++)
                cout << "*";
        }
        cout << endl;
    }
}

int main() {
    // Memanggil piramida rata kiri
    cout << "Piramida Rata Kiri (Type 0):" << endl;
    pyramid(5, 0); 
    cout << endl;

    // Memanggil piramida rata kanan
    cout << "Piramida Rata Kanan (Type 1):" << endl;
    pyramid(5, 1);
    cout << endl;

    // Memanggil piramida center
    cout << "Piramida Center (Type 2):" << endl;
    pyramid(5, 2);
    
    return 0;
}
