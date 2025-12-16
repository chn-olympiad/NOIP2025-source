#include<bits/stdc++.h>
using namespace std;
#define iloveccf 100005
long long x[iloveccf],y[iloveccf];
struct node {
	long long v;
	int i;
} cmin[iloveccf];
bool fg[iloveccf];
bool cmp(node x,node y) {
	return x.v<y.v;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,ans=0;
	cin>>n>>m;
	long long min=1e15+1,mi=0;
	for(int i=1; i<=n; i++) {
		fg[i]=false;
		scanf("%d%d",&x[i],&y[i]);
		if(x[i]+y[i]<min) {
			min=x[i]+y[i];
			mi=i;
		}
	}
	int num=0;
	for(int i=1; i<=n; i++) {
		if(x[i]<=x[mi]&&x[i]<=y[mi]) {
			cmin[++num].v=x[i];
			cmin[num].i=i;
		}
	}
	sort(cmin+1,cmin+num+1,cmp);
	for(int i=1; i<=num; i++) {
		if(cmin[i].v<=m) {
			m-=cmin[i].v;
			fg[cmin[i].i]=!fg[cmin[i].i];
			ans++;
		} else {
			break;
		}
	}
	ans+=m/(x[mi]+y[mi])*2-2;
	m%=(x[mi]+y[mi]);
	m+=y[mi]+x[mi];
	if(x[mi]<y[mi]) {
		m-=x[mi];
		ans++;
	}
	num=0;
	for(int i=1; i<=n; i++) {
		if(x[i]<y[mi]&&!fg[i]&&x[mi]<y[mi]) {
			cmin[++num].v=x[i];
			cmin[num].i=i;
		} else if(x[i]<x[mi]&&!fg[i]) {
			cmin[++num].v=x[i];
			cmin[num].i=i;
		}
	}
	sort(cmin+1,cmin+num+1,cmp);
	for(int i=1; i<=num; i++) {
		if(cmin[i].v<=m) {
			m-=cmin[i].v;
			fg[cmin[i].i]=!fg[cmin[i].i];
			ans++;
		}
	}
	if(x[mi]<y[mi]) {
		if(m>=y[mi]) {
			m-=y[mi];
			ans++;
		}
		if(m>=x[mi]) {
			m-=x[mi];
			ans++;
		}
	} else {
		if(m>=x[mi]) {
			m-=x[mi];
			ans++;
		}
		if(m>=y[mi]) {
			m-=y[mi];
			ans++;
		}
	}
	cout<<ans<<endl;
	return 0;
}
//9:26 too difficult! noly candy6 ,why the ans is 83?
//9:38 i make it! T2, i am coming