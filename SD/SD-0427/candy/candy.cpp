#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m;
long long sum;
bool vis[N];
struct node{
	long long a,b,c,rt;
}f[N];
bool cmp(node i, node j){
	if(i.c==j.c) return i.a<j.a;
	return i.c<j.c;
}
bool cmp2(node i,node j){
	return i.a<j.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&f[i].a,&f[i].b);
		f[i].c=f[i].a+f[i].b;
		f[i].rt=i;
	}
	sort(f+1,f+n+1,cmp);
	long long cnt=f[1].c;
	for(int i=2;i<=n;i++){
		if(f[i].a<=cnt/2){
			m-=f[i].a;
			sum++;vis[f[i].rt]=1;
		}
	}
	long long k=m/cnt;
	m-=k*cnt;
	sum+=2*k;
	sort(f+1,f+n+1,cmp2);
	if(m>0){
		for(int i=1;i<=n;i++){
			if(vis[f[i].rt]==1) continue;
			if(m>=f[i].a){
				m-=f[i].a;
				sum++;
			}
		}
	}
	cout<<sum;
	return 0;
} 
