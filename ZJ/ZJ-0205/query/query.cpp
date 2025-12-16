#include <bits/stdc++.h>
using namespace std;
int n;
int a[50005];
int s[50005];
int q;
int k[50005];
unsigned long long ans=0;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i=1;i<=n;i++){
		scanf("%d",&(a[i]));
		s[i]=a[i]+s[i-1];
	}
	scanf("%d",&q);
	for (int j=1;j<=q;j++){
		int L,R;
		memset(k,0x80,sizeof(k));
		scanf("%d %d",&L,&R);
		ans=0;
		for (int i=1;i<=n;i++){
			for (int leng=L;leng<=R;leng++){
				int left=i-leng+1;
				int right=i;
				while (left<=i && right<=n){
					if (left>0 && s[right]-s[left-1]>k[i]){
						k[i]=s[right]-s[left-1];
					}
					left++;
					right++;
				}
			}
			unsigned long long p=i*k[i];
			if (i==1){
				ans=p;
			}
			else{
				ans=ans^p;
			}
		}
		printf("%llu\n",ans);
	}
	
	fclose(stdin);
	fclose(stdout);
}
