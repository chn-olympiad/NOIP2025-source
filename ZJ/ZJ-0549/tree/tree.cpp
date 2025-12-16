#include<bits/stdc++.h>
#define F(i,a,b) for(int i=a;i<=b;i++)
#define UF(i,a,b) for(int i=a;i>=b;i--)
#define look_memory cerr<<abs(&M2-&M1)/1024.0/1024<<'\n'
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<'\n'
using namespace std;
bool M1;
const int N=8500;
int n,m;
int p[N];
void Sub_A(){
	int b[N]={0},cnt=0,res=0;
	vector<int> a[N];
	for(int i=2;i<=n;i++){
		cin>>p[i];
		if(p[i]==1){
			cnt++;
			b[cnt]=i;
		}
		if(p[i]!=1){
			a[p[i]].push_back(i);
		}
	}
	int mx=-1,pos=-1;
	for(int i=1;i<=cnt;i++){
		int len=a[b[i]].size();
		if(len>mx){
			mx=len;
			pos=b[i];
		}
	}
	//cout<<mx<<'\n';
	res+=(mx+mx+4);
	for(int i=1;i<=cnt;i++){
		if(b[i]!=pos){
			int len=a[b[i]].size();
			if(len==0) res+=1; 
			else res+=(len+2);
		}
	}
	cout<<res<<'\n';
}
void solve(){
	cin>>n>>m;
	if(m==2){
		Sub_A();
		return ;
	}
	if(m==1){
		cout<<n+1<<'\n';
		return ;
	}
}
bool M2;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int Time=clock();
	int T=1;
    cin>>T;
	while(T--){
		solve();
	}
	//look_memory;
	//look_time;
	return 0;
}
/*

*/
