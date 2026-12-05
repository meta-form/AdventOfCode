#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

int main()
{
		fstream input;
		input.open("input.txt");
		string input_by_line;
		vector<string> forest;
		size_t length{0};
		int nb_square{0};

		if(input.is_open())
		{
				while(getline(input, input_by_line))
				{
						forest.push_back(input_by_line);
						length = input_by_line.size();
				}

		}
		else
		{
				cout << "file not open" << endl;
		}

		size_t height = forest.size();

		cout << "lenght size : " << length << " " << input_by_line << endl;
		cout << "height size : " << height << endl;

		for(int y{0}; y < length; ++y)
		{ 		
				for(int x{0}; x < length; ++x)
				{
						if(forest[y][x] == '#')
						{
								int temp_x = x;
								while (temp_x < length)
								{
										++temp_x;
										if(forest[y][temp_x] == '#') // BINGO
										{
												int distance = temp_x - x;
												if(y+distance < length && forest[y+distance][x] == '#' && forest[y+distance][temp_x] == '#')
												{
														nb_square++;
														continue;
												}
												else
												{
														continue;
												}
										}
								}
						}
				}
		}
		//for(auto a : forest)
		//{
		//		cout << a << endl;
		//}

		cout << nb_square << endl;
}
