#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[100005];
int b[100005];
int num[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int minn=0x3f3f3f3f3f3f3f3f;
	int pos=-1;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		num[i]=a[i]+b[i];
		if(num[i]<minn){
			pos=i;
			minn=num[i];
		}
		else if(num[i]==minn){
			if(a[i]<a[pos]){
				pos=i;
				minn=num[i];
			}
		}
	}
	double v=1.0*minn/2;
	double cnt=0;
	for(int i=1;i<=n;i++){
		if(a[i]<=v){
//			cout<<a[i]<<endl;
			m-=a[i];
			cnt++;
		}
	}
	cnt+=m/v;
	cout<<(int)cnt<<endl;
	return 0;
}
//100 
