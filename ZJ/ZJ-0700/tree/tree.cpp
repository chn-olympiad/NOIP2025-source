#include<bits/stdc++.h>
using namespace std;
int t;
struct tree{
	int f;
	int s;
	int m;
	int sm[4000],ss;
	int h;
}e[4005];
void father(int x,int k){
	if(e[x].f==x)return;
	e[e[x].f].m+=k;
	if(e[x].m>e[e[e[x].f].s].m){
		e[e[x].f].s=x;
	}
	father(e[x].f,k);
}
int solve(int k){
	int cc=0;
	for(int i=1;i<=e[k].ss;i++){
		if(e[k].s==e[k].sm[i])continue;
		int j=e[k].sm[i];
		int c=-(e[j].m+1)*(e[k].h+1);
		while(1){
			c+=e[j].m+1;
			if(e[j].s==j)break;
			j=e[j].s;
		}
		if(c>cc){
			cc=c;
		}
		c+=solve(j);
		if(c>cc){
			cc=c;
		}
	}
	return cc;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=4000;i++){
			e[i].f=0;
			e[i].m=0;
			e[i].s=0;
			e[i].ss=0;
		}
		e[1].s=1;e[1].f=1;e[1].h=0;
		for(int i=2;i<=n;i++){
			e[i].s=i;
			e[i].f=i;
			int x;
			cin>>x;
			e[i].f=x;
			e[x].ss++;
			e[x].sm[e[x].ss]=i;
			e[i].h=e[x].h+1;
			if(e[x].s==x)e[x].s=i;
			e[x].m+=e[i].m+1;
			father(x,e[i].m+1);
		}
		if(m==2){
			cout<<n+1;
			continue;
		}
		int cnt=0;
		int i=1;
		while(1){
			cnt+=e[i].m+1;
			if(e[i].s==i)break;
			i=e[i].s;
		}
		for(int i=1;i<=e[1].ss;i++){
			if(e[1].s==e[1].sm[i])continue;
			int j=e[1].sm[i];
			int c=-e[j].m-1;
			while(1){
				c+=e[j].m+1;
				if(e[j].s==j)break;
				j=e[j].s;
			}
			if(c>0)cnt+=c;
			c=solve(j);
			if(c>0)cnt+=c;
		}
		cout<<cnt;
	}
	return 0;
}
