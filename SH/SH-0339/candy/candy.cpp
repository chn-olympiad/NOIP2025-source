#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxn=1e5+10;

int n,m;
struct candys{
	int ji,oi;
	int sumi;
};

candys cds[maxn];

int curmo;
int cdcnt;

bool cmp(candys aa,candys bb){
	return aa.sumi<bb.sumi;
}

bool cmp2(candys cc,candys dd){
	return cc.ji<dd.ji;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>cds[i].ji>>cds[i].oi;
		cds[i].sumi=cds[i].ji+cds[i].oi;
	}
	curmo=m;
	sort(cds+1,cds+n+1,cmp);
	while(curmo>=cds[1].sumi){
		curmo-=cds[1].sumi;
		cdcnt+=2;
	}
	sort(cds+1,cds+n+1,cmp2);
	if(curmo>cds[1].ji)cdcnt++;
	cout<<cdcnt<<"\n";
	return 0;
}
