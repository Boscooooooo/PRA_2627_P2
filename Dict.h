#ifndef DICT_H
#define DICT_H

#include <string>

// Interfaz: solo declara. No hay nada más que implementar aquí.
template <typename V>
class Dict {
    public:
        virtual void insert(std::string key, V value) = 0;
        virtual V search(std::string key) = 0;
        virtual V remove(std::string key) = 0;
        virtual int entries() = 0;
        virtual ~Dict() = default;  // no sale en la tabla del enunciado, pero conviene (como en List)
};

#endif
