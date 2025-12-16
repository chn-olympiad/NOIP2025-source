#include <bits/stdc++.h>
using namespace std;
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define foR(i,a,b) for(int i=a;i>=b;i--)
#define debug(s) //cout<<s<<'\n'
#define dv(s) #s<<": "<< s<<"; "

const int maxn=8006;

int t;
int n,m,p[8006];
int mk[maxn],cnt[maxn],val[maxn];
vector<int> ch[maxn];

void mt(int n){
	For(i,1,n){
		ch[i].clear();
		mk[i]=0;
		cnt[i]=0;
	}
}

void dfs(int no){
	debug("dfs "<<no);
	cnt[no]=1;
	int mnk=0,mv=0,uv=0,mmk=maxn;
	if(!ch[no].size()){
		mmk=0;
	}
	for(int i:ch[no]){
		dfs(i);
		cnt[no]+=cnt[i];
		//kfc kfc kfc!!!
		mmk=min(mmk,mk[i]);
		mnk=max(mnk,mk[i]);
		uv+=val[i];
		mv=max(mv,val[i]);
	}
	if(mv+cnt[no]>=uv+mmk+1){
		mk[no]=cnt[no];
		val[no]=mv+cnt[no];
	}
	else{
		mk[no]=mmk+1;
		val[no]=uv+mmk+1;
	}
	debug(dv(mmk)<<dv(mnk)<<dv(uv)<<dv(mv));
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	For(_i,1,t){
		cin>>n>>m;
		mt(n);
		p[1]=1;
		For(i,2,n){
			cin>>p[i];
			ch[p[i]].push_back(i);
		}
		dfs(1);
		cout<<val[1]<<'\n';
	}
	return 0;
}

