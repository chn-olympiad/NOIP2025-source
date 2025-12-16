#include<bits/stdc++.h>
using namespace std;
int f=0,t=0;
typedef unsigned long long uLL;
typedef long long LL;
LL a[50010],ans[50010];
uLL aans[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,L,R;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	scanf("%d",&q);
	while(q--){
		memset(aans,0,sizeof aans);
		memset(ans,-0x3f,sizeof ans);
		scanf("%d%d",&L,&R);
		for(int i=L;i<=R;i++){
			f=1,t=i;
			while(t<=n){
				for(int j=f;j<=t;j++){
					ans[j]=max(ans[j],a[t]-a[f-1]);
				}
				f++,t++;
			}
//			memset(b,0,sizeof b);
//			for(int j=1;j<=n;j++){
//				while(b[f+1].first<j-i+1)f++;
//				while(t-f>0&&b[t].second<a[j])t--;
//				b[++t]=make_pair(j,a[j]);
//				ans[j]=b[f+1].second;
//			}
//			for(int j=i;j<=n;j++){
//				for(int k=j-i+1;k<=j;k++)ans[k]=
//			}
		}
		for(int i=1;i<=n;i++){
			aans[i]=1ull*i*ans[i];
			aans[i]^=aans[i-1];
		}
		cout<<aans[n]<<endl; 
	}
	return 0;
}

