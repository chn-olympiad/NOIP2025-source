#include<bits/stdc++.h>//18:ai==,w>,xjb<,不用判断最大且w=2不买 
using namespace std;
int const N=1e5+10;
int c,t,n,m,cnt=1,a[N],w[N],xjb[N];//xjb性价比wi=1||2
int main(){//只需求m-wi方案数,cnt=n-0选m个数 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>t;
	for(int T=1;T<=t;T++){
		cin>>n>>m;
        for(int i=1;i<=n;i++){
    	    cin>>a[i];
        	w[i]=1;
	    }
    	for(int i=n;i>=1;i--){
	    	for(int j=i;j>1;j--){
	    		cnt+=(j+1)*j/2;
		    }
    	}
	    cout<<cnt;
	}
	return 0;
}
