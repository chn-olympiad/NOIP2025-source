#include<bits/stdc++.h>
#define ll long long
#define mk make_pair
#define ___ __int128
#define pii pair<int,int>
using namespace std;
const int N=1e5+10,mod=998244353;
inline ll read() {
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)) {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) {
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}

int n;
ll m,ans,num;
struct node {
	int x,y;
	ll sum;
} E1[N],E2[N];

bool cmp1(node a,node b) {
	return a.sum<b.sum;
}

bool cmp2(node a,node b) {
	return a.x<b.x;
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++) {
		E1[i].x=E2[i].x=read();
		E1[i].y=E2[i].y=read();
		E1[i].sum=E2[i].sum=E1[i].x+E1[i].y;
	}
	sort(E1+1,E1+n+1,cmp1);
	sort(E2+1,E2+n+1,cmp2);
	for(int i=0;i<=n;i++) {
		if(E2[i].x<E1[1].sum) {
			num+=E2[i].x;
			if(num>m) break;
			ans=max(ans,i+(m-num)/E1[1].sum*2);
		}
		else break;
	}
	cout<<ans;
	return 0;
}
