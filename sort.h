#pragma once
#ifndef QUIRAM_SORT_H
#define QUIRAM_SORT_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

namespace sorting
{
	// functor (sorting by length of word)
	struct SortByLength {
		bool operator()(const string& a, const string& b) const;
	};

	bool sortDescending(int a, int b);

	// template for displaying vectors (type independent)
	template <typename T>
	void displayVector(const vector<T>& vect)
	{
		for (const T& element : vect)
		{
			cout << element << " ";
		}
		cout << endl;
	}
}
#endif
