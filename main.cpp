#include <iostream>
#include <algorithm>
#include "sort.h"

using namespace std;
using namespace sorting;

int main()
{
	cout << "Sort Demo Program\n\n";

	// sorting integers
	vector<int> nums { 5, 12, 7, 9, 20, 7 };

	cout << "Original numbers: ";
	displayVector(nums);

	// default sort algorithm
	sort(nums.begin(), nums.end());
	cout << "Sorted ascending: ";
	displayVector(nums);

	// sort using custom function
	sort(nums.begin(), nums.end(), sortDescending);
	cout << "Sorted descending: ";
	displayVector(nums);

	cout << endl;

	// Sorting strings
	vector<string> words { "apple", "kiwi", "banana", "pear", "grape" };

	cout << "Original words: ";
	displayVector(words);

	// sort alphabetical
	sort(words.begin(), words.end());
	cout << "Sorted alphabetically: ";
	displayVector(words);

	// reverse alphabetical words using lambda expression
	sort(words.begin(), words.end(),
		[](const string& a, const string& b){
			return a > b;
		}
	);

	cout << "Sorted reverse alphabetically: ";
	displayVector(words);

	// sort by word length (functor)
	sort(words.begin(), words.end(), SortByLength());
	cout << "Sorted by length: ";
	displayVector(words);

	cout << endl;

	// sort vector with pairs (fruit, price)
	vector<pair<string, double> > fruits {
					{"apple", 1.29},
					{"banana", .99},
					{"pear", 1.49},
					{"kiwi", 1.89},
					{"grapes", 3.79}
	};

	cout << "Original fruit pairs: ";
	for (auto& f : fruits)
	{
		cout << "(" << f.first << ", " << f.second << ") ";
	}
	cout << endl;

	// sort by price (or second value) lambda
	sort(fruits.begin(), fruits.end(),
		[](auto& priceA, auto& priceB){
			return priceA.second < priceB.second;
		}
	);

	cout << "Sorted by price: ";
	for (auto& f : fruits)
	{
		cout << "(" << f.first << ", " << f.second << ") ";
	}
	cout << endl;

}
































