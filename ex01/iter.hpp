#pragma once

template <typename T, typename D>
void iter(T *arr, int const len, D f)
{
    for (int i = 0; i < len; i++)
        f(arr[i]);
}
