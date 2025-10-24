#include <iostream>
#include <fstream>

using namespace std;

class ArrayOperation {
private:
public:

    int arr[5] = { 0,1,2,3,4 };

    int sum = 0;
    int calculateSum() {
        for (int i(0); i < 5; i++) {
            sum += arr[i];
            cout <<"Member of "<< i << "." <<" element of array: " << arr[i] << endl;

        }
        cout <<"Sum of all elements: " << sum;
        return sum;
    }


};

int main()
{
    ArrayOperation arr;
    arr.calculateSum();
    return 0;

}