void func()
{
    int *p = new int;
    delete p;
}
//When memory is allocated but never deallocated.
