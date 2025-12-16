#include<bits/stdc++.h>
using namespace std;
struct candy{
	int a;
	int b;
	int d=0;
	int e=1;
}c[100001];
int cmp(const candy &v,const candy &d){
	return v.a<d.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,minn=1e13,x=0,o=1,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%d",&c[i].a);
		scanf("%d",&c[i].b);
		if(c[i].a+c[i].b<minn){
			minn=c[i].a+c[i].b;
			c[x].d=0;
			x=i;
			c[i].d=1;
		}
	}
	sort(c+1,c+1+n,cmp);

	for(int i=1;i<=n;i++){
		if(c[i].d==1){
			x=i;
			break;
		}
	}
	if(c[1].a>m){
		cout<<0;
		return 0;
	}
		if(c[x].a<=c[x].b){
				while(o<=x){
					if(m>=c[o].a){
						m=m-c[o].a;	
						ans++;
						c[o].e=0;
						o++;
					}
					else break;
					}
					o=1;
					if(m>=c[x].a){
						m-=c[x].a;
						ans++;
					}
				while(o<=n&&m>0){
					if(c[o].e==1&&m>=c[o].a&&c[o].a<c[x].b){
						m=m-c[o].a;	
						ans++;
						c[o].e=0;
				//	cout<<m<<" "<<ans<<endl;
					}
					else if(c[o].a>=c[x].b)break;
						o++;
				}
				while(1){
					if(m-c[x].a-c[x].b>0){
						m=m-c[x].a-c[x].b;
						ans+=2;
					}
					else if(m>=c[x].b){
						ans++;
						m-=c[x].b;
						break;
					}
					else break;
				}
				cout<<ans;
				return 0;
		}
		else{
			if(m<c[x].a+c[x].b){
				while(o<=x&&m>0){
					m=m-c[o].a;
					ans++;
					o++;	
				}
				cout<<ans;
				return 0;
			}
			else{
				while(o<=n&&m>0){
					if(c[x].b>c[o].a&&m>=c[o].a&&o!=x){
						m-=c[o].a;
						ans++;
						c[o].e=0;
						o++;
					}
					else break;	
				}
				while(c[o].a+c[o+1].a<c[x].a&&o<=n&&c[o].e==1&&c[o+1].e==1){
						if(o>n){
							break;
						}
						
						c[o].e=0;
						c[o+1].e=0;
						m=m-c[o].a-c[o+1].a;
						ans+=2;
						o+=2;
						
					}
					ans++;
					m-=c[x].a;
					o=1;
					while(1){
						if(m-c[x].a-c[x].b>0){
							m=m-c[x].a-c[x].b;
							ans+=2;
						}
						else if(m>=c[x].b){
							ans++;
							m-=c[x].b;
							break;
						}
						else break;
					}
				while(o<x&&m>0){
					if(m>=c[o].a&&c[o].e==1){
						m-=c[o].a;
						ans++;
						o++;
					}
					else break;	
				}
				cout<<ans;
			}
		}
	return 0;
}
