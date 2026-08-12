#ifndef CACHE_HPP
# define CACHE_HPP

#include <iostream>
#include <list>
#include <unordered_map>

class Cache {
private:
	int capacity;
	std::list<int> order;
	std::unordered_map<int, std::pair<int, std::list<int>::iterator>> items;
public:
	Cache(int cap) : capacity(cap){};

	void	Put(int key, int value) {
		if (items.find(key) != items.end()) {
			items[key].first = value;
			return;
		}

		if (items.size() >= capacity)
		{
			int key_to_remove = order.back();
			items.erase(key_to_remove);
			order.pop_back();  
		}

		items[key] = {value, order.insert(order.begin(), key)};
	}

	int		Get(int key) {
		
		return (-1);
	}
};


#endif