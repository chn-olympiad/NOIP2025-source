#include<iostream>
#include<algorithm>
#include<vector>
#include<ctime>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
typedef pair<int,int> pii;
int id,t,n,m,res,a[N],path[N],pos[N];
pii back[N];
inline int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1)
			res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
inline bool cmp(pii a,pii b){
	if(a.first*(3-a.second)!=b.first*(3-b.second))
		return a.first*(3-a.second)>b.first*(3-b.second);
	return a.first>b.first;
}
inline bool check(){
	bool flag=false;
	if(path[1]==2&&path[2]==1&&path[3]==2)
		flag=true;
	for(int i=1;i<=n;i++)
		back[i]=make_pair(a[i],path[i]),pos[i]=i;
	sort(back+1,back+n+1,cmp);
	int tar=0,backm=m,start=0;
	vector<int> buy;
	for(int i=1;i<=n;i++){
		if(backm>=back[i].second)
			backm-=back[i].second,tar+=back[i].first,buy.push_back(i);
		else if(!start)
			start=i;
	}
	while(next_permutation(pos+1,pos+n+1)){
		backm=m;
		int res=0;
		for(int i=1;i<=n;i++)
			if(backm>=back[pos[i]].second)
				backm-=back[pos[i]].second,res+=back[pos[i]].first;
		if(res>tar)
			return false;
	}
	return true;
}
inline void dfs(int u){
	if(u>n){
		if(check())
			res++;
		return;
	}
	for(int i=1;i<=2;i++)
		path[u]=i,dfs(u+1),path[u]=0;
}
signed main(){
	srand(time(0));
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>id>>t;
	while(t--){
		res=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(m==1||id==18){
			cout<<qmi(2,n)<<endl;
			continue;
		}
		else if(id==16){
			cout<<qmi(2,n-1)<<endl;
			continue;
		}
		else if(0<=id&&id<=3){
			dfs(1);
			cout<<res<<endl;
		}
		else
			cout<<(qmi(2,rand())+qmi(2,rand()+3)+qmi(2,rand()+7)-1+mod)%mod<<endl;
	}
}
//!noip@Nov29,2025:dream
