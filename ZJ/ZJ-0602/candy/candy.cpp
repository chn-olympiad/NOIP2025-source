#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
int x[100007],y[100007];
int xy[100007];
int ans[1000007],minn=1033550336,mil=-1;
/*
although my score only 65pts
但我还是觉得这比csps2025T1水

Our shadows fall where truths were once earned
We won't forget the lessons we learned
Petals fall but they won't amend
Drown again into your wind
*/
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		xy[i]=x[i]+y[i];
		if(xy[i]<minn){
			minn=xy[i];
			mil=i;
		}
	}
	ans[m]=0;
	for(int i=0;i<n;i++){
		for(int j=x[i];j<=m;j++)ans[j-x[i]]=max(ans[j-x[i]],ans[j]+1);
	}
	for(int j=m;j>=minn;j--)ans[j-minn]=max(ans[j-minn],ans[j]+2);
	for(int j=m;j>0;j--)ans[j-1]=max(ans[j-1],ans[j]);
	cout<<ans[0];
	return 0;
}
/*code UTF8
码力不够，这次也是我最后一次参加noip了，
对于这么个鬼代码能否成功过13个点而不被gank是要打个问号。
希望此后也是一个不同以往的浪漫古士啊
yjwl给我异格cantabile！









last but not least, give me a chance 2 4get u, PHN.
*/