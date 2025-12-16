#include<bits/stdc++.h>
using namespace std;

int n;
long long sum=0;
long long minn=-1;
long long a,b;
long long m;
bool zt=0;

struct node {
	long long x,y;
	long long all;
} s[100005];

bool cmp(node a,node b) {
	return a.x < b.x;
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>s[i].x>>s[i].y;
		s[i].all=s[i].x+s[i].y;
		if(minn==-1) {
			minn=s[i].all;
		} else {
			minn=min(minn,s[i].all);
			a=s[i].x;
			b=s[i].y;
		}
	}
	
	sort(s+1,s+1+n,cmp);
	while(m-minn>=0){
		m-=minn;
		sum+=2;
	}
	for(int i=1;i<=n;i++){
		if(m-s[i].x>=0){
			sum++;
			m-=s[i].x;
		}
		else {
			break;
		}
	}
	cout<<sum;
	return 0;
}
