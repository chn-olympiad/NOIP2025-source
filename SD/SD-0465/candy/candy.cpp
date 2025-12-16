#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long r=0,x=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')x=-1;
		c=getchar(); 
	}
	while(c>='0'&&c<='9'){
		r=(r<<3)+(r<<1)+(c^48);
		c=getchar();
	}
	return r*x;
}
const int N=1e5+10; 
long long n;
long long m;
long long x[N],y[N];
long long now[N];
int cnt;
priority_queue<pair<long long,long long> , vector< pair<long long,long long> > , greater< pair<long long,long long> > > q;
void dfs(int ls,int no){
	if(ls<0)return ;
	for(int i=1;i<=n;i++){
		if(now[i]==1){
			now[i]=2;
			dfs(ls-x[i],no+1);
			now[i]=1;
		}
		if(now[i]==2){
			now[i]=1;
			dfs(ls-y[i],no+1);
			now[i]=2;
		}
	}
	cnt=max(cnt,no);
	return ;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(); m=read(); 
	for(int i=1;i<=n;i++){
		x[i]=read(); y[i]=read();
		q.push(make_pair(x[i],i));
		now[i]=1;
	}
	if(m<=20){
		dfs(m,0);
		printf("%d",cnt);
		return 0;
	}
	while(m-q.top().first>=0){
		cnt++;
		m-=q.top().first;
		long long t=q.top().second;
		q.pop();
		if(now[t]==1)q.push(make_pair(y[t],t)),now[t]=2;
		if(now[t]==2)q.push(make_pair(x[t],t)),now[t]=1;
	}
	printf("%d",cnt);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
