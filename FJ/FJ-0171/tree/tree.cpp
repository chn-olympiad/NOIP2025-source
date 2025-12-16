#include <bits/stdc++.h>
using namespace std;
int n,m,ans,hx=1,si=1;
int head[200000],hi=1;
struct point{int ne,nv,ts}o[200000];
struct stick{int u,v;}s[200000];
bool cmp(stick x,stick y){return x.u<y.u;}
int gt(int x,int h){
	if(p[x]==0) return 1;
	hx=max(h,hx);
	int k,sum=1;
	for (int i=p[x];s[i].u==x;i++){
		if(head[x]==0) head[x]=hi;
		else o[k].ne=hi;
		k=hi++,o[k].ne=0,o[k].nv=s[i].v,o[k].ts=gt(s[i].v,h+1),sum+=o[k].ts;
	}
	return sum;
}
void ga(int x,bool t,int a){
	int mx=0,mi=p[x];
	if(t){
		
	}else{
		
	}
	ans+=mx;
}
void tree(){
	cin >> n >> m;
	int x;
	for (int i=2;i<=n;i++){
		cin >> x;
		head[i]=0,s[si].u=x,s[si++].v=i;
	}
	sort(s+1,s+si,cmp);
	for (int i=1;i<si;i++) if(p[s[i].u]==0) p[s[i].u]=i;
	ans=0,head[1]=0;
	gt(1,1);
	ga(1,0,0);
	cout << ans << "\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios_base::sync_with_stdio(false);
	int T;
	cin >> T;
	for (int i=0;i<T;i++) tree();
	return 0;
}
