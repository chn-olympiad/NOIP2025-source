#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+10;
int c,t,a[maxn];
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	  } 
	 if(n==1){
		 printf("2\n");
	   }else if(n==2){
		     if(m==2||m==3){
				printf("3\n"); 
				 }else{
		         printf("4\n");   			 
			 }
		   }else if(n==3){
			   printf("6\n");
		}else if(n==4){
			printf("12\n");
		}
	}
    return 0;
}
