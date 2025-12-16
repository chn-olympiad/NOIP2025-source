#include<bits/stdc++.h>
using namespace std;
int a[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		a[i]+=a[i-1];
	}
	int m;
	scanf("%d",&m);
	int x,y;
	while(m--){
		scanf("%d%d",&x,&y);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long s=-1e18;
			for(int j=x;j<=y;j++){//len
				for(int k=max(1,i-j+1);k<=min(i,n-j+1);k++){//st
					s=max(s,(long long)a[k+j-1]-a[k-1]);
				}
			}
			for(int j=x;j<=y;j++){//len
				for(int k=max(1,i-j+1);k<=min(i,n-j+1);k++){//st
					if((long long)a[k+j-1]-a[k-1]==s){ 
					}
				}
			}
			s*=i;
			unsigned long long ss;
			if(s<0){
				ss=18446744073709551616;
				ss+=s;
			}
			else{
				ss=(unsigned long long)s;
			}
			ans^=ss;
		}
		printf("%llu\n",ans);
	}
}
