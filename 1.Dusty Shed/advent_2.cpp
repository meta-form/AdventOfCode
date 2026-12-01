#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

int main()
{
		ifstream file("input.txt");
		string line;
		vector<int> list;
		unordered_map<int, int> frequency;
		
		if(file.is_open())
		{
				while (std::getline(file, line))
				{
						list.push_back(stoi(line));
				}
		}

		sort(list.begin(), list.end());

		for(int number : list)
		{
				++frequency[number];
		}
		for(auto i : list)
		{
				cout << i << endl;
		}

		int minVal = 10;
		for (const auto& [number, count] : frequency)
		{
				if(count <= minVal)
				{
						minVal = count;
				}
		}
		
		cout << minVal;

		int tot = 1;
		for(int x{0}; x <= 3; x++)
		{
		for(const auto& [number, count] : frequency)
		{
				if(count == minVal)
				{
						tot *= number;
						x++;
				}
		}
		minVal++;
		}

		cout << endl << tot << " " << minVal << endl;
}
