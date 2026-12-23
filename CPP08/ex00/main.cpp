#include "easyfind.hpp"
#include <map>
#include <stdexcept>
#include <vector>

int main()
{
	std::vector<int> values;
	values.push_back(int(1));
	values.push_back(int(2));
	values.push_back(int(4));
	std::cout << "Contained value: " << easyfind(values, 4) << std::endl;
	try {
		std::cout << "throwing: " << easyfind(values, 3) << std::endl;
	}
	catch (std::runtime_error& e) {
		std::cout << e.what() << std::endl;
	}
	std::map<int, int> ordered_map;
	ordered_map[0] = 1;
	ordered_map[1] = 42;
	ordered_map[2] = -10;
	std::map<int, int>::iterator map_it = ordered_map.find(0);
	while (map_it != ordered_map.end())
	{
		std::cout << map_it->second << std::endl;
		++map_it;
	}
	std::vector<int>::iterator it =  values.begin();
	while (it != values.end()) {
		std::cout << "Value: " << *it << std::endl;
		it ++;
	}
}
