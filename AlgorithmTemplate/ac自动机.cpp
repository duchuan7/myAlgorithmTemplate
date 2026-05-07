constexpr int N=1e6+9;
struct tree{
	int fail;
	int vis[26];
	int end;
}ac[N];
int cnt=0;
inline void build(string s){
	int l=s.length();
	int x=0;
	for(int i=0;i<l;i++){
		if(ac[x].vis[s[i]-'a']==0){
			ac[x].vis[s[i]-'a']=++cnt;
		}
		x=ac[x].vis[s[i]-'a'];
	}
	ac[x].end++;
}
void getfail(){
	queue<int>q;
	for(int i=0;i<26;i++){
		if(ac[0].vis[i]!=0){
			ac[ac[0].vis[i]].fail=0;
			q.push(ac[0].vis[i]);
		}
	}
	while(!q.empty()){
		int u=q.front();
		q.pop();
		for(int i=0;i<26;i++){
			if(ac[u].vis[i]!=0){
				ac[ac[u].vis[i]].fail=ac[ac[u].fail].vis[i];
				q.push(ac[u].vis[i]);
			}
			else{
				ac[u].vis[i]=ac[ac[u].fail].vis[i];
			}
		}
	}
}
int acquery(string s){
	int l=s.length();
	int x=0,ans=0;
	for(int i=0;i<l;i++){
		x=ac[x].vis[s[i]-'a'];
		for(int j=x;j&&ac[j].end!=-1;j=ac[j].fail){
			ans+=ac[j].end;
			ac[j].end=-1;
		}
	}
	return ans;
}
void solve()
{
	int n;
	cin>>n;
	string s;
	for(int i=1;i<=n;i++){
		cin>>s;
		build(s);
	}
	ac[0].fail=0;
	getfail();
	cin>>s;
	cout<<acquery(s);
}