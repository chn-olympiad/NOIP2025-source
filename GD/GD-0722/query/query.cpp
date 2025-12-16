#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5;
//__int128 mod=18446744073709551616; 
int n,q,L,R;
ll a[N],sum[N],maxn[N],ans;
void write(int x){
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
	return;
}
void kku(){
	//18446744073709551616
	int s[22]={6,1,6,1,5,5,9,0,7,3,7,0,4,4,7,6,4,4,8,1},tmp[22],l=20,k=0;
	ans=-ans;
	while(ans){
		tmp[k++]=ans%10;
		ans/=10;
	}
	for(int i=0;i<k;i++){
		if(s[i]-tmp[i]<0){
			s[i+1]-=1;
			s[i]+=10;
		}
		s[i]-=tmp[i];
	}
	for(int i=k;i<l;i++){
		if(s[i]<0){
			s[i+1]-=1;
			s[i]+=10;
			if(i==l-2) l--;
		}
	}
	for(int i=l-1;i>=0;i--){
		printf("%d",s[i]);
	}
	printf("\n");
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++){
			maxn[i]=-1e18;
		}
		for(;L<=R;L++){
			for(int l=1;l<=n;l++){
				int r=l+L-1;
				if(r>n){
					break;
				}
				for(int i=l;i<=r;i++){
					maxn[i]=max(maxn[i],sum[r]-sum[l-1]);
				}		
			}
		}
//		printf("%lld ",maxn[1]);
		ans=maxn[1];
		for(int i=2;i<=n;i++){
//			printf("%lld ",maxn[i]);
//			ll tmp=;
//			if(tmp<0){
//				tmp=tmp+mod+1;
//			}
			ans^=maxn[i]*i; 
		}
		if(ans<0){
			kku();
		}else{
			printf("%lld\n",ans);
		}
	}
	return 0;
}
