#include<bits/stdc++.h>
using namespace std;
int t,n,m,a[5005],c;
struct node{
	int xi;
	int flag;
}b[5005];
bool cmp(node x,node y){
	return x.xi>y.xi;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		long long ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=0;i<(1<<n);i++){
			int mm=m;
			int fla=0;
			int fl=0;
			for(int j=0;j<n;j++){
				if((i>>j)&1){
					b[j+1].xi=a[j+1];
					b[j+1].flag=2;
				}
				else{
					b[j+1].xi=a[j+1]*2;
					b[j+1].flag=1;
				}
			}
			sort(b+1,b+1+n,cmp);
			int f=0;
			for(int j=1;j<=n;j++){
				if(mm>1){
					mm-=b[j].flag;
					fla=j;
					if(b[j].flag==1) fl=j;
				}
				else if(mm==1&&b[j].flag==1){
					fla++;
					for(;fla<=j;fla++) if(b[fla].flag==2) break;
					if(fla>j){
						ans++;
						f=1;
						break;
					}
					if(b[fl].xi+b[j].xi>=b[fla].xi+b[fla].xi){
						ans++;
						f=1;
						break;
					}
					else{
						f=1;
						break;	
					}
				}
				else if(mm==0){
					ans++;
					f=1;
					break;
				}
			}
			if(!f&&fla!=n){
				if(b[fla].xi>=b[fla+1].xi+b[fla+1].xi){
					ans++;
				}
			}
			else if(!f) ans++;
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
} 
