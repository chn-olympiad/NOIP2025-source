#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct candy{
	int x,y,ave;
}a[N];
int n,m,s1=0,cnt=0,mi1=INT_MAX,mi2,miy=0,mix=0;
bool cmp1(candy A,candy B){
	return A.ave<B.ave;
}
bool cmp2(candy A,candy B){
	return A.x<B.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].ave=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	bool f=1;
	for(int i=1;i<=n;i++){
		if(a[i].x!=a[i].y){
			f=0;
			break;
		}
	}
	if(f){
		cout<<m/a[1].x;
		return 0;
	}
	mi1=a[1].ave;
	mix=a[1].x;
	miy=a[1].y;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;(i<=n&&a[i].x*2<mi1);i++){
		s1+=a[i].x;
	}
	if(m<s1){
		for(int i=1;i<=n;i++){
			m-=a[i].x;
			if(m<0){
				cout<<cnt<<"\n";
//				cout<<"kfsdjlf;ajkdf\najkdfajkdfajkdfajkdfajkdfajkdfajkdfajkdfajkdfajkdfajkdfajkdf\n";
				return 0;
			}
			cnt++;
		}
	}
	cnt=(m-s1)/mi1*2;
	m=m-(cnt*mi1/2)-s1;
	int k=1;
	for(;k<=n&&(a[k].x*2<mi1);k++){
		cnt++;
		swap(a[k].x,a[k].y);
	}
	sort(a+1,a+n+1,cmp2);
	for(k=1;k<=n;k++){
		if(a[k].x<=m){
			m-=a[k].x;
			swap(a[k].x,a[k].y);
			cnt++;
		}
	}
	cout<<cnt;
	return 0;
}

