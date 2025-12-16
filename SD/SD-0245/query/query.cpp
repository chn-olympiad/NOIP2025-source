#include<bits/stdc++.h>
using namespace std;
int a[50005],sum[50005],mx[3005][3005];
long long k[50005];
long long ans;
unsigned long long base=1,tmp;
int n,m,q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i]; 
	}
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		ans=0;
		for(int i=1;i<=n;i++){
			k[i]=-0x3f3f3f3f;
		}
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				
				for(int i=l;i<=r;i++){
					k[i]=max(k[i],1ll*(sum[r]-sum[l-1]));
				}
			}
		}
		ans=k[1];
		for(int i=2;i<=n;i++){
			/*tmp=0;
			tmp=i*k[i];
			if(k[i]<0){
				tmp=k[i]+(base<<63);
				tmp=tmp+(base<<63);
			}
			cout<<tmp<<' ';
			ans=ans^tmp;
			tmp=0;
			tmp=i*k[i];
			if(ans<0){
				tmp=k[i]+(base<<63);
				tmp=tmp+(base<<63);
			}*/
			ans=ans^(i*k[i]);
		}
		if(ans<0){
			tmp=ans+(base<<63);
			tmp=tmp+(base<<63);
			cout<<tmp<<"\n";
		}
		else{
			printf("%lld\n",ans);
		}
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
