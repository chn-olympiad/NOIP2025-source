#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node {
	int x,y;
} k[100005];
int n;
ll sum[100005],m,num,maxx;
bool cmp(node x,node y) {
	return x.x<y.x;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++) {
		cin>>k[i].x>>k[i].y;
		sum[i]=k[i].x+k[i].y;
	}
	int minn=1;
	for (int i=2;i<=n;i++) {
		if (sum[i]<sum[minn]) {
			minn=i;
		}
		else if (sum[i]==sum[minn]&&k[i].x<k[minn].x) {
			minn=i;
		}
	}
	int l=0;
	num=m/sum[minn];
	num*=2;
	m%=sum[minn];
	sort(k+1,k+1+n,cmp);
	for (int i=1;i<=n;i++) {
		if (m>=k[i].x) {
			m-=k[i].x;
			num+=1;
		}
		else {
			maxx=max(maxx,num);
			num-=2;
			m+=sum[minn];
			i--;
		}
	}
	cout<<maxx;
	return 0;
}