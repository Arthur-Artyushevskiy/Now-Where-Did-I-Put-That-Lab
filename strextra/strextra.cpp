// strextra.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class strextra {
public:
	int find(char str[], char target) {
		int ind = 0;
		while (str[ind] != '\0') {
			if (str[ind] == target) {
				return ind;
			}
			ind++;
		}

		return -1;
	}

	int find(char str[], char tar[]) {
		bool check{ true };
		int ind = 0;
		if (strlen(str) > strlen(tar)) {
			while (str[ind + strlen(tar) - 1] != '\0') {
				check = true;
				for (int i{ 0 }; i < strlen(tar); i++) {
					if (str[ind + i] != tar[i]) {

						check = false;
						break;
					}

				}
				if (check) {

					return ind;
				}
				ind++;
			}
			return -1;
		}
		else {
			return -1;
		}
	}


};
