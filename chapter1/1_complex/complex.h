#ifndef COMPLEX_H
#define COMPLEX_H

template <typename T>
class complex 
{
public:
    complex(T r = 0, T i = 0)
        : re(r), im(i)
    {
    }
    complex& operator += (const complex&);
    T real() const { return re; }
    T imag() const { return im; }
private:
    T re, im; 
    
    friend complex& __doapl(complex*, const complex&);
};


#endif // COMPLEX_H