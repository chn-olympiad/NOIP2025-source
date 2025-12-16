#include<iostream>
#include<cstdio>
#include<cstring>

using namespace std;
const int MAXN=50;
int c,t;
int n,m;
int ans_sum;
int w[2];
int choose[MAXN];
int qv[MAXN];
int a[MAXN];
int main(){

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	cin>>c>>t;
	
	for( int  g = 1 ; g <= t ; g ++ ){
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			
		
			if(w[i]==1)
				qv[i]=a[i];
			if(w[i]==2)
				qv[i]=a[i]/2;
			
			
		if(qv[i]==qv[i+1])
			choose[i]=max(qv[i],qv[i+1]);
			
		if((qv[i]==qv[i+1])&&(a[i]==a[i+1]))
			  choose[i]=a[i];
			  
			  ans_sum+=choose[i];
		}
		
		couot<<ans_sum;
	}
	return 0;
}
