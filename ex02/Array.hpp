#pragma once

#include <stdexcept>

template <typename T>
class Array
{
private:
    T *data;
    unsigned int _size;
public:
    Array()
    {
        data = new T[0];
        _size = 0;
    }
    Array(unsigned int n)
    {
        data = new T[n];
        _size = n;
    }
    ~Array()
    {
        delete[] data;
    }
    Array(const Array& other)
    {
        _size = other._size;
        data = new T[_size];
        for (int i = 0; i < _size; i++)
        {
            data[i] = other.data[i];
        }
    }
    Array& operator=(const Array& other)
    {
        if (this != &other)
        {
            delete[] data;
            _size = other._size;
            data = new T[_size];
            for (int i = 0; i < _size; i++)
            {
                data[i] = other.data[i];
            }
        }
        return *this;
    }
    unsigned int size() const
    {
        return _size;
    }
    T& operator[](unsigned int i)
    {
        if (i >= _size)
            throw std::exception();
        else
            return data[i];
    }
    const T& operator[](unsigned int i) const
    {
        if (i >= _size)
            throw std::exception();
        else
            return data[i];      
    }
};

