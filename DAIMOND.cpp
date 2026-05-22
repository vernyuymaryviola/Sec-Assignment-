// Creating a diamond shape
#include <iostream>
using namespace std;

void Diamond(int num){
    // The upper half
    for(int upper=1; upper<=num; upper++){
        for(int space=upper; space<num; space++ ){
            cout<<" ";
        }

        for(int increment=1; increment<=(2*upper-1); increment++){
            cout<<"*";
        }
        cout<<endl;
    }

    // The lower half
    for(int lower = num - 1; lower >= 1; lower--){
        for(int space = num; space > lower; space--){
            cout << " ";
        }

        for(int decrement = 1; decrement <= (2*lower - 1); decrement++){
            cout << "*";
        }

        cout << endl;
    }

}


int main()
{
  int num;
  cout<<"Enter a value for the number of rows in the upper and lower: "<<endl;
  cin>>num;
  Diamond(num);

    return 0;
}

