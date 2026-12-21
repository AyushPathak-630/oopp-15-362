#include <iostream>
#include <cstdarg>
using namespace std;


int sum(int count, ...){
    cout << "count: " << count << endl;
    va_list args;
    va_start(args, count);
    int s = 0;
    for(int  i = 0; i < count; i++){
        s+= va_arg(args, int);
    }
    va_end(args);
    return s;
}

int main(){
    cout << sum(1, 4) << endl;
    cout << sum(4, 1, 2, 3, 4) << endl;
    cout << sum(3, 5, 3, 6) << endl;

}