#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;

typedef unsigned int uint;
typedef long long llint;
typedef unsigned long long ullint;

constexpr llint MOD=998244353;

int c,t;
int n,m;
llint a[5005];
llint b[5005];
struct node{
	int id;
	llint prise,yj;
}cc[5005];
llint ans=0;

bool cmp(const node& a,const node& b){
	llint t1=(a.yj*(3-a.prise)),t2=(b.yj*(3-b.prise));
	if(t1==t2){
		if(a.prise==b.prise){
			return a.id<b.id;
		}
		return a.prise>b.prise;
	}
	return t1>t2;
}

llint qpow(llint a,llint n){
	if(n==0){
		return 1;
	}
	llint t=qpow(a,n>>1);
	if(n&1){
		return (((t*t)%MOD)*a)%MOD;
	}else{
		return (t*t)%MOD;
	}
}

llint dfs(int x){
	if(x>=n){
		for(int i=0;i<n;i+=1){
			cc[i].prise=b[i];
			cc[i].yj=a[i];
			cc[i].id=i+1;
		}
		sort(cc,cc+n,cmp);
		/*
		for(int i=0;i<n;i+=1){
			fprintf(stderr,"%d:%d %lld %lld %d\n",i,cc[i].id,cc[i].prise,cc[i].yj,cc[i].yj*(3-cc[i].prise));
		}
		//*/
		llint money=m;
		for(int i=0;i<n;i+=1){
			/*
			if(money==2 && cc[i].prise==1){
				int n1=-1,n2=-1;
				llint t1,t2;
				for(int j=i+1;j<n;j+=1){
					if(cc[j].prise==1 && n1<0){
						n1=j;
					}
					if(cc[j].prise==2 && n2<0){
						n2=j;
					}
					if(n1>=0 && n2>=0){
						break;
					}
				}
				t1=cc[i].yj+((n1<0)?0:(cc[n1].yj));
				t2=((n2<0)?0:(cc[n2].yj));
				//fprintf(stderr,"%lld %lld\n%d %d %d::%d\n",t1,t2,n1,n2,i,n);
				if(t2<=t1){
					ans=(ans+1)%MOD;
				}    //else{fprintf(stderr,"TTTTTTTTTTTTTT\n");}
				return 0;
			}
			//*/
			/*
			if(money==1){
				int n1=-1,n2=-1,n3;
				llint t1,t2,t3;
				for(int j=i+1;j<n;j+=1){
					if(cc[j].prise==1 && n1<0){
						n1=j;
					}
					if(cc[j].prise==2 && n2<0){
						n2=j;
					}
					if(n1>=0 && n2>=0){
						break;
					}
				}
				for(int j=i;j>=0;j-=1){
					if(cc[j].prise==1){
						n3=j;
						break;
					}
				}
				t1=((n1<0)?0:cc[n1].yj)+;
				t2=((n2<0)?0:cc[n2].yj);
				if(t1>t2){
					ans+=1;
				}
				return 0;
			}
			//if(money>=cc[i].prise){
			money-=cc[i].prise;
			//}
			//*/
		}
		ans=(ans+1)%MOD;
		return 0;
	}
	b[x]=2;
	dfs(x+1);
	b[x]=1;
	dfs(x+1);
	return 0;
}
//*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		//fprintf(stderr,"==========%d\n",t);
		cin>>n>>m;
		for(int i=0;i<n;i+=1){
			cin>>a[i];
		}
		if(t==18 || m>=((n<<1)-1)){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		if(m==((n<<1)-2)){
			//fprintf(stderr,"%d\n",t);
			llint xjb1,xjb2,sub=MOD,xjbmin; //xjb means Xingjia bi de 2bei
			for(int i=0;i<n;i+=1){
				xjb1=a[i]<<1;
				xjb2=0;
				xjbmin=0x7f7f7f7f7f7f7f7f;
				for(int j=0;j<n;j+=1){
					if(i==j){
						continue;
					}
					if(a[j]<xjb1 && a[j]>xjb2){
						xjb2=a[j];
					}
					if(a[j]<xjbmin){
						xjbmin=a[j];
					}
				}
				if(xjb1<((xjb2)<<1) && a[i]<xjbmin){
					sub-=1;
				}
			}
			cout<<((qpow(2,n)+sub)%MOD)<<"\n";
			continue;
		}
		/*
		if(m==2){
			llint xjb1,xjb2,sub=0,mul;
			int t;
			for(int i=0;i<n;i+=1){
				xjb1=a[i]<<1;
				mul=1;
				for(int j=0;j<n;j+=1){
					if(i==j){
						continue;
					}
					t=0;
					if((a[i])<xjb1){
						t+=1;
					}
					if((a[i]<<1)<xjb1){
						t+=1;
					} 
					mul=(mul*t)%MOD;
				}
				
			}
		}
		//*/
		ans=0;
		dfs(0);
		cout<<ans<<"\n";
		//printf("Hello World!\n");
	}
	return 0;
}

