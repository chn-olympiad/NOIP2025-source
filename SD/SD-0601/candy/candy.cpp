#include<bits/stdc++.h> 
using namespace std;
const int maxn=1e5+5;
int n,m;
int k=0;
int a[maxn][maxn];
int he(int a,int b,int c)
{	
	c=m-a;
	if(c>=0){
	    c-=b;
	    k++;
	    if(c>=0){
	        k++;
	        return he(a,b,c);
			}
		}
	else return k;
}
int main(){
	freopen("candy.in","w",stdin);
	freopen("candy.out","r",stdout);
	scanf("%d%d",&n,&m);
    if(n==1&&a[1][1]==a[1][2]){
        k=m/a[1][1];
	    printf("%d",k);
		}
	else {
        for(int i=1;i<=n;i++){
		for(int j=1;j<=2;j++)
		    scanf("%d",&a[i][j]);
			he(a[i][1],a[i][2],m);
			printf("%d",k);
		}
    }
	return 0;
}
