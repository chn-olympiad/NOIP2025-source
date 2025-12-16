/*
Hi! HA grade 9
This is my log.
day1.pdf
176 KB
D:20251127222446+08'00'
LaTeX with hyperref
xdvipdfmx (20250205)
9:18 DONE T1 70pts
9:49 It seems that there is something wrong in the expliation of sinple 1 of T2.
11:30 I got 5pts from T4;
12:23 I can't understand what is T2's meaning.Did we learn the same Chinese?
12:23 Why is there a bug in my code of T3?
It is a dream,and it's the time to wake up.
*/
#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
const int N=8003;
int p[N],n,m,a[N];
bool b[N][N];
int ans=0;
void dfs(int t){
	if(t==n+1){
		memset(b,0,sizeof(b));
		for(int i=1;i<=n;i++){
			int now=i;
			while(now!=0){
				b[now][a[i]]=1;
				now=p[now];
			}
		}
		int cnt=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n+1;j++){
				if(!b[i][j]){
					cnt+=j;
					break;
				}
			}
		}
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n+1;j++){
//				cout<<b[i][j];
//			}cout<<endl;
//		}
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<=n;i++){
		a[t]=i;
		dfs(t+1);
	}
//	if(t==3)cout<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
//		a[1]=3;
//		a[2]=2;
//		a[3]=a[4]=0;
//		a[5]=1;
//		dfs(6);
//		cout<<ans;
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
