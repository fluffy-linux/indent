struct a
{
  bool operator () (int b);
  bool operator () (int b);
  bool operator () (int b) const;
  bool operator== (int b);
  int operator[] (int b);
  operator bool () const;
  operator int *();
  void *operator new (size_t s);
  void operator delete[] (void *p);
  a *operator-> ();
};
bool
a::operator () (int b)
{ return x.operator ()(b);
}
