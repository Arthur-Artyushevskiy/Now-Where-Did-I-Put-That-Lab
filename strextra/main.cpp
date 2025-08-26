#include <iostream>
#include <string>
#include "strextra.cpp"
using namespace std;

int main() {
	strextra s;
char str[] = "hello";
char tar[] = "lo";
cout << s.find(str, 'e') << endl;
cout << s.find(str, tar);
return 0;
	

}
