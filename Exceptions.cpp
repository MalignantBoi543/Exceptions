//Connor Johnson
//CSC.1202.501
//December 2, 2026

#include <iostream>
#include <cctype>

using namespace std;

class invalidCharacterException {};
class invalidRangeException {};

char character(char start, int offset);

int main()
{
    // Test 1
    try {
        cout << "character('a', 1) -> ";
        char result = character('a', 1);
        cout << "'" << result << "'" << endl;
    }
    catch (invalidCharacterException) {
        cout << "Threw invalidCharacterException" << endl;
    }
    catch (invalidRangeException) {
        cout << "Threw invalidRangeException" << endl;
    }

    // Test 2
    try {
        cout << "character('a', -1) -> ";
        char result = character('a', -1);
        cout << "'" << result << "'" << endl;
    }
    catch (invalidCharacterException) {
        cout << "Threw invalidCharacterException" << endl;
    }
    catch (invalidRangeException) {
        cout << "Threw invalidRangeException" << endl;
    }

}


char character(char start, int offset) {
    if (!isalpha(start)) {
		throw invalidCharacterException();
    }

    int target = static_cast<int>(start) + offset;

	if (isupper(start)) {
		if (target < static_cast<int>('A') || target > static_cast<int>('Z')) {
			throw invalidRangeException();
		}
	}
	else {
		if (target < static_cast<int>('a') || target > static_cast<int>('z')) {
			throw invalidRangeException();
		}
	}

	return static_cast<char>(target);
}

