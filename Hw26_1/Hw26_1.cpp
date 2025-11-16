#include <iostream>
#include<string>
#include<vector>

template <typename KeyType, typename ValueType>
class Multymap {
private:
	std::vector<KeyType> keys;
	std::vector<ValueType> values;
public:
	explicit Multymap() {}
	~Multymap() {
		keys.clear();
		values.clear();
	}
	void addPair(KeyType key, ValueType value) {
		keys.push_back(key);
		values.push_back(value);
	}
	void delateByIndex(int index) {
		if (index < keys.size()) {
			keys.erase(keys.begin() + index);
			values.erase(values.begin() + index);
		}
	}
	void delateByKey(KeyType key) {
		for (size_t i = 0; i < keys.size(); ++i) {
			if (keys[i] == key) {
				delateByIndex(i);
			}
		}
	}
	void showMeaningByKey(KeyType key) {
		for (size_t i = 0; i < keys.size(); ++i) {
			if (keys[i] == key) {
				std::cout << "Key: " << key << " | Value: " << values[i] << '\n';
			}
		}
	}
	bool isKeyExist(KeyType key) {
		for (size_t i = 0; i < keys.size(); ++i) {
			if (keys[i] == key) {
				return true;
			}
		}
		return false;
	}

};

int main()
{
	Multymap<int, std::string> multymap;
	multymap.addPair(1, "One");
	multymap.addPair(2, "Two");
	multymap.addPair(1, "Uno");
	multymap.showMeaningByKey(1);
	multymap.delateByKey(1);
	multymap.showMeaningByKey(1);
	bool exists = multymap.isKeyExist(2);
	std::cout << "Exists 2: " << exists << '\n';
	return 0;
}
