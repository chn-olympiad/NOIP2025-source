#include<bits/stdc++.h>
#define int long long
using namespace std;

const int noipbisheng=51024;

int a[noipbisheng];
int as[noipbisheng];

void fs(int len,int n){
	
	
}

void TM(int L,int R,int n){
	int ans=0;
	for(int i=1;i<=n;i++){
		as[i]=as[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		int num=0;
		int ans1=0,ans2=0;
		for(int j=i-1;j>=1;j--){
			num+=a[j];
			if(i-j+1>=L){
				ans1=max(ans1,num);
			}
			if(i-j+1>R)break;
		}num=0;
		for(int j=i+1;j<=n;j++){
			num+=a[j];
			if(j-i+1>=L){
				ans2=max(ans2,num);
			}
			if(j-i+1>R)break;
		}
		int cnt=ans1+ans2+a[i];
		ans=(ans^cnt);
//		cout<<cnt<<" ";
	}
	cout<<ans<<"\n";
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int q;
	int len;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		if(n<=10000){
			TM(L,R,n);
		}
//		if(L==R){
//			fs(L,n);
//		}
	}
}
/*

4
2 4 -5 1
3
1 2
3 4
1 4


*/
