#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	char c=getchar();int x=0;bool f=0;
	while(c>'9'||c<'0'){
		if(c=='-')f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^48),c=getchar();
	if(f)return -x;
	return x;
}
int n,m,a[50005],pre[50005],ans[50005];
struct Q{
	priority_queue<int> q1,q2;
	void init(){
		while(!q1.empty())q1.pop();
		while(!q2.empty())q2.pop();
	}
	void push(int x){
		q1.push(x);
	}
	void pop(int x){
		q2.push(x);
	}
	int top(){
		while(!q2.empty()&&q1.top()==q2.top()){
			q1.pop();
			q2.pop();
		}
		if(q1.empty())return -1e18;
		return q1.top();
	}
}q;
vector<int> e[50005],e2[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),pre[i]=pre[i-1]+a[i];
	m=read();
	for(int i=1,l,r;i<=m;i++){
		l=read(),r=read();
		q.init();
		for(int j=1;j<=n;j++)ans[j]=-1e18,e[j].clear(),e2[j].clear();
		for(int j=l;j<=r;j++){
			for(int k=1;k+j-1<=n;k++){
				e[k].push_back(pre[k+j-1]-pre[k-1]);
				e2[k+j-1].push_back(pre[k+j-1]-pre[k-1]);
			}
		}
		for(int j=1;j<=n;j++){
			for(int k:e[j])q.push(k);
			ans[j]=max(ans[j],q.top());
			for(int k:e2[j])q.pop(k);
		}
		unsigned long long res=0;
		for(int i=1;i<=n;i++){
			res^=1ull*ans[i]*i;
		}
		cout<<res<<endl;
	}
	return 0;
}
