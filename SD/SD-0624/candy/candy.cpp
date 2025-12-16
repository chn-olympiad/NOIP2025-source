//By OldDriverTree
#include<bits/stdc++.h>
#define range(vec) vec.begin(),vec.end()
#define P pair<int,int>
#define int long long
#define mid (l+r>>1)
using namespace std;
const int N=1e5+1;
int n,m,pos,val,ans;
P a[N];

int read() {
	int x=0; bool f=true; char c=0;
	while (!isdigit(c) ) f&=(c!='-'),c=getchar();
	while (isdigit(c) ) x=x*10+(c&15),c=getchar();
	return f?x:-x;
}
int calc() {
	return m/val*2+(m%val>=a[pos].first);
}
main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read(),val=INT_MAX;
	for (int i=1;i<=n;i++) a[i]={read(),read()};
	sort(a+1,a+n+1);
	for (int i=1;i<=n;i++)
		if (a[i].first+a[i].second<val)
			pos=i,val=a[i].first+a[i].second;
	
	ans=calc();
	for (int i=1;i<=n;i++) if (i^pos) {
		m-=a[i].first; if (m<0) break;
		ans=max(ans,i-(pos<i)+calc() );
	}
	printf("%lld",ans);
	return 0;
}
/*
显然最多有一种糖果选多于两个
且我们只会让 a[i]+b[i] 最小的选 
枚举剩下的选几个 
8:43 过掉了大样例，但是跑了 1.7s，那咋办 
*/
