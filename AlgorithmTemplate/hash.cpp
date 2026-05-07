constexpr int mod=1e9+7;
constexpr int base=133;
constexpr int N=2e5+9;
int a[N];
void solve()
{
	int n;
	cin>>n;
	string s;
	for(int i=0;i<n;i++){
		cin>>s;
		int x=0;
		for(int j=0;j<s.size();j++){
			x=(x*base+s[j])%mod;
		}
		a[i]=x;
	}
	sort(a,a+n);
	int ans=1;
	for(int i=1;i<n;i++){
		if(a[i]!=a[i-1])ans++;
	}
	cout<<ans;
}
