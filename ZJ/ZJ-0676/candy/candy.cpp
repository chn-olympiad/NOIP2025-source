//luogu uid:790361 4goujuruoyimei
//beren Grade11 ji jiang tui yi 
// 9:45 T1 + 15pts
// 10:55 bai le yi dian bu hui
// 12:23 T1<[0,100]
// rp++;rp++;rp++;rp++;rp++;
// 12:25 kai shi ye can
// 12:26 T2<[0,5]
// 12:27 chi wan le 
// 12:35 xi wang you 3=
// 12:38 rp++;rp++;rp++;rp++;rp++;
// 12:50 byebye OI 
// 12:55 last check
#include<bits/stdc++.h>
using namespace std;
int a[1000005],b[1000005],c[1000005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=b[i]+a[i];
	}
	sort(c+1,c+n+1);
	int tot=m%c[1];
	int cnt=m/c[1]*2;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(tot-a[i]>=0)tot-=a[i],cnt++;
	}
	cout<<cnt;
	return 0;
}
