//crt
constexpr int N=2e5+9;
#define int i64
int n;
int ai[N],bi[N];
inline int mypow(int n,int k,int p){
    int r=1;
    for(;k;k>>=1,n=n*n%p)
        if(k&1)r=r*n%p;
    return r;
}
int exgcd(int a,int b,int &x,int &y){
    if(b==0){
        x=1,y=0;
        return a;
    }
    int gcd=exgcd(b,a%b,x,y),tp=x;
    x=y;
    y=tp-a/b*y;
    return gcd;
}
int excrt() {
    int x,y,k;
    int M=bi[1],ans=ai[1];
    for(int i=2;i<=n;i++){
        int a=M,b=bi[i],c=(ai[i]-ans%b+b)%b;
        int gcd=exgcd(a,b,x,y),bg=b/gcd;
        if(c%gcd!=0)return -1;
        x=x*(c/gcd)%bg;
        ans+=x*M;
        M*=bg;
        ans=(ans%M+M)%M;
    }
    return(ans%M+M)%M;
}
void solve()
{
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>bi[i]>>ai[i];
    }
    cout<<excrt()<<'\n';
}
#undef int