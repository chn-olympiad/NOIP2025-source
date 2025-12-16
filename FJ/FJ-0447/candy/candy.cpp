#include<bits/stdc++.h>
using namespace std;
int const N=1e5+10;
int n,rest=0,sum=0,x[N],y[N],xy[N];//sum=(m-rest)/(1.x+1.y)
long long m;
int main(){ //优先选x+y最小,m%(x+y)=rest,ifrest>0,
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;//ifrest>2.x,-=;sort2.y,3.x,-=
    for(int i=1;i<=n;i++){//否则 rest>3.x,-= 
    	cin>>x[i]>>y[i];
    	xy[i]=x[i]+y[i];
	}
	sort(xy+1,xy+n+1);
	rest+=m%xy[1];
	sum+=(m-rest)/xy[1];
	if(rest==0)cout<<sum<<endl;//==0,coutsum 
	else{//rest<i.x+i.y,sorti.x,-=1.x
		sort(x+1,x+n+1);//rest-1.x<1.y
		for(int i=1;i<=n;i++){//rest-=i.x
			if(rest>=x[i]){
				rest-=x[i];sum++;
			}
			else break;
		}
		cout<<sum<<endl;
	}
	return 0;
}
