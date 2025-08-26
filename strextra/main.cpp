#include <iostream>
#include <string>
#include "strextra.cpp"
#include <cassert>
using namespace std;

int main() {
	strextra s;
char str[] = "The quick brown fox";
char tar[] = "cow";
char str2[] = "The quick brown fox";
char tar2[] = "hix";
char str3[] = "11112";
char tar3[] = "112";
char str4[] = "hellllo";
char tar4[] = "lo";
assert(s.find(str, tar) == -1);
assert(s.find(str2, tar2) == -1);
assert(s.find(str3, tar3) == 2);
assert(s.find(str4, tar4) == 5);
cout << s.find(str, 'e') << endl;
cout << s.find(str, tar);
return 0;
	

}
