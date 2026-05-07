template<class T>
void _dbg(const char* f,T t){cerr<<f<<" = "<<t<<"\n";}
template<class A,class... B>
void _dbg(const char* f,A a,B... b){
    #ifdef ONLINE_JUDGE
    return;
    #endif
    while(*f!=',')cerr<<*f++;
    cerr<<" = "<<a<<", ";
    _dbg(f+1,b...);
}
#define debug(...)_dbg(#__VA_ARGS__,__VA_ARGS__)