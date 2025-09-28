#include <iostream>
#include <cmath>
using namespace std;

struct Pair {
    int first;  
    int second; 
    bool Init(int a, int b) {
        if (b < 0) return false; 
        first = a;
        second = b;
        return true;
    }
    void Read() {
        int a, b;
        do {
            cout << "Введіть цілу частину: ";
            cin >> a;
            cout << "Введіть дробову частину (додатнє число): ";
            cin >> b;
        } while (!Init(a, b));
    }
    void Display() {
        cout << "Число: " << first << "." << second << endl;
    }
    void Multiply(int k) {
        double number = first + second / pow(10, (int)log10(second) + 1); 
        number *= k;
        first = (int)number;
        double frac = number - first;
        second = round(frac * pow(10, 4)); 
    }
};

int main() {
    Pair p;
    p.Read();
    p.Display();
    int k;
    cout << "Введіть ціле число для множення: ";
    cin >> k;
    p.Multiply(k);
    cout << "Після множення: ";
    p.Display();
    return 0;
}