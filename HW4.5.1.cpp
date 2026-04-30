#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
#include <string>

int main()
{
    std::string text;

    std::cout << "[IN]: ";
    std::getline(std::cin, text);

	std::map<char, int> freq;

    for (char c : text)
    {
        freq[c]++;
	}

	std::vector<std::pair<char, int>> vec(freq.begin(), freq.end());

    std::sort(vec.begin(), vec.end(), [](const std::pair<char, int>& a, const std::pair<char, int>& b)
    {
            if(a.second != b.second)
            {
                return a.second > b.second; 
            }
            return a.first < b.first; 
        });


    std::cout << "[OUT]: " << std::endl;
    for (const auto& pair : vec) 
    {
        if (pair.first == ' ') {
            std::cout << " : " << pair.second << std::endl;
        }
        else 
        {
            std::cout << pair.first << ": " << pair.second << std::endl;
        }
    }

    return EXIT_SUCCESS;
}

