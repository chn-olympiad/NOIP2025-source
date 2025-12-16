#include<bits/stdc++.h>
using namespace std;
const int N=100005;
long long m,O,n,a,c[N],x,y,C=INT_MAX;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		if(x+y<C){C=x+y;a=x;
		}
		c[i]=x;
	}
	sort(c+1,c+n+1);
	for(int i=0;m>0&&i<=n;i++){
		m-=c[i];
		O=i+m/C*2>O?i+m/C*2:O;
	}
	cout<<O<<endl;
}
