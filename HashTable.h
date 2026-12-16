#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <ostream>
#include <stdexcept>
#include <string>
#include "Dict.h"
#include "TableEntry.h"

#include "../PRA_2627_P1/ListLinked.h" 

template <typename V>
class HashTable : public Dict<V> {

    private:
        int n;                            
        int max;                         
        ListLinked<TableEntry<V>>* table;

        int h(std::string key) {
        	int suma = 0;
		for (int i = 0; i < (int) key.size(); i++){
			suma += int(key.at(i));
		}
		return suma % max;
	}

    public:
        HashTable(int size) {
        	n = 0;
		max = size;
		table = new ListLinked<TableEntry<V>>[max];
	}

        ~HashTable() override {
		delete[] table;
        }

        int capacity() {
		return max;
        }

        void insert(std::string key, V value) override {
		int c = h(key);
		if (table[c].search(TableEntry<V>(key)) != -1) {
			throw std::runtime_error("Key '" + key + "' no esta");
		}
		table[c].prepend(TableEntry<V>(key, value));
		n++;
        }

        V search(std::string key) override {
        	int c = h(key);
		int pos = table[c].search(TableEntry<V>(key));
		if (pos == -1) {
			throw std::runtime_error("Key '" + key + "' no esta");
		}
		return table[c].get(pos).value;		
	}

        V remove(std::string key) override {
        	int c = h(key);
		int pos = table[c].search(TableEntry<V>(key));
		if (pos == -1) {
			throw std::runtime_error("Key '" + key + "' ya exsiste");
		}
		n--;
		return table[c].remove(pos).value;		
        }

        int entries() override {
        	return n;
	}

        V operator[](std::string key) {
        	return search(key);
	}

        friend std::ostream& operator<<(std::ostream &out, const HashTable<V> &th) {
        	out << "HashTable [entries: " << th.n << ", capacity: " << th.max << "]\n";
		out << "=================\n\n";
		for (int i = 0; i < th.max; i++) {
			out << "== cubeta " << i << "==\n\n";
			out << th.table[i] << "\n\n";
		}
		out << "===================\n";
		return out;
	}
};

#endif
