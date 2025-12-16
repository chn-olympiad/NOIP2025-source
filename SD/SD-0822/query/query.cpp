#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int N=5e4+10,Q=1031;
const long long MOD=(1<<64);
int n,q,l[Q],r[Q];
long long sum[N],a[N],ans,anss;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	cin>>n;
//	for(int i=1;i<=n;i++) cin>>a[i];
//	cin>>q;
//	bool fl=true;
//	for(int i=1;i<=q;i++){
//		cin>>l[i]>>r[i];
//		if(l[i]!=r[i]) fl=false;
//	}
//	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
//	if(fl){
//		for(int i=1;i<=q;i++){
//			ans1=-0x3f3f3f3f3f3f3f3f,ans2=-0x3f3f3f3f3f3f3f3f;
//			for(int j=max(1,i-l[i]+1);j<=i;j++){
//				if(sum[j+l[i]-1]-sum[j-1]>ans){
//					ans2=ans1;
//					ans1=max(ans1,sum[j+l[i]-1]-sum[j-1]);
//				}
//				else ans2=max(ans2,sum[j+l[i]-1]-sum[j-1]);
//			}
//			for(int )
//			anss=anss^((1ll*i*ans)%MOD);
//			cout<<anss<<"\n";
//		}
//	}
//	else{
//		for(int i=1;i<=q;i++){
//			//Èôi<=r[i]
//			if(i<l[i]){
//				
//			} 
//			else{
//				cnt=0;
//				for(int i=max(i-r[i]+1,1);i<=i-l[i]+1;i++){
//					op[++cnt]=sum[i];
//				}
//				stable_sort(op+1,op+cnt+1);
//				int h=1,t=cnt;
//				for(int i=)
//			}
//		}
//	}
	return 0;
}
