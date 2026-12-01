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

		int maxVal = 0;
		for (const auto& [number, count] : frequency)
		{
				if(count >= maxVal)
				{
						maxVal = count;
				}
		}

		int tot = 1;
		for(int x{0}; x <= 3; x++)
		{
		for(const auto& [number, count] : frequency)
		{
				if(count == maxVal)
				{
						tot *= number;
						x++;
				}
		}
		maxVal--;
		}

		cout << endl << tot << " " << maxVal << endl;
}
