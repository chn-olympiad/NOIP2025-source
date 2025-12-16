#include<bits/stdc++.h>
using namespace std;
const int N=8010;
long long read(){
	long long k=0,f=1;char c='0'-1;
	while(c<'0'||c>'9'){
		if(c=='-')f*=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
unsigned long T;
unsigned long n,m,ans,dfw[N],qwe;
vector<int> son[N];
vector<unsigned long> work(unsigned long id){
	unsigned long sum=0;
	vector<unsigned long> ask;
	for(auto v:son[id]){
		vector<unsigned long>p=work(v);
		sum+=p[0];
		for(unsigned long i=1;i<=p.size()-1;i++){
		    ask.push_back(p[i]);
		}
	}
	if(ask.empty()){
		ask.push_back(0);
		ask.push_back(dfw[id]);
		return ask;
	}
	sort(ask.begin(),ask.end());
	for(unsigned long i=0;i<=ask.size()-1;i++){
		if(ask[i]!=i){sum+=i;break;}
		if(i==ask.size()-1){sum+=i+1;}
	}
	vector<unsigned long> resl;
	resl.push_back(sum);
	for(auto v:ask){resl.push_back(v);}
	resl.push_back(dfw[id]);
	return resl;
}
void Dfs(unsigned long id){
	if(id==n+1){
		ans=max(ans,work(1)[0]);
		return ;
	}
	for(unsigned long i=1;i<=n;i++){
		dfw[id]=i;
		Dfs(id+1);
	}
	return ;
}
void solve(){
	for(unsigned long i=1;i<=n;i++){
		son[i].clear();
	}
	n=read(),m=read();
	for(unsigned long i=2;i<=n;i++){
		qwe=read();
		son[qwe].push_back(i);
	}
	Dfs(1);
	cout<<ans<<" ";
}
int main(){
	//冷静下来  我相信你
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		solve();
	}
	return 0;
}
