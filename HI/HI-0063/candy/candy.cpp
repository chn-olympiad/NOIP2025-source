#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,x[100005],y[100005],minn=-2,ev,xinn,yinn;
bool bo;
double ra[100005];
ull m;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%d",&n,&m);
	ra[-2]=99999999;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y[i]);
		double xx=x[i],yy=y[i];
		ra[i]=(xx+yy)/2;
		if(ra[i]<ra[minn]){
			minn=i;
		}
		if(x[1]!=y[i]){
			bo=1;
		}
	}
	//cout<<m<<' '<<ra[minn]<<endl;
	for(int i=1;i<=n;i++){
		if(i!=minn){
			if(x[i]<=ra[minn]){
				m-=x[i];
				ev++;
				//cout<<x[i]<<" Âò"<<i<<"Ê£"<<m<<endl;
				x[i]=99999999;
			}
		}
	}
	ll c=m/ra[minn];
	//cout<<minn<<' '<<ra[minn]<<' '<<x[minn]<<' '<<y[minn]<<' '<<c<<' '<<m<<endl;
	if(!bo){
		cout<<c+ev;
	}
	else{
		//cout<<m<<' '<<c<<endl;
		if(c/2==0){
			//cout<<m<<' ';
			m=m-(c*ra[minn]);
			//cout<<m<<" m" <<c<<' '<<ra[minn]<<' '<<c*ra[minn]<<endl;
			sort(x+1,x+n+1);
			for(int i=1;i<=n;i++){
				if(m>x[i]){
					m-=x[i];
					ev++;
					//cout<<x[i]<<" Âò"<<i<<"Ê£"<<m<<endl;
				}
				else{
					break;
				}
			}
		}
		else{
			if(m-(c-1)*ra[minn]<x[minn]){
				c--;
				//cout<<m<<' ';
				m=m-(c*ra[minn]);
				//cout<<m<<" m "<<c<<' '<<ra[minn]<<' '<<c*ra[minn]<<endl;
				
				x[minn]=y[minn];
				sort(x+1,x+n+1);
				for(int i=1;i<=n;i++){
					if(m>x[i]){
						m-=x[i];
						ev++;
						//cout<<x[i]<<" Âò"<<i<<"Ê£"<<m<<endl;
					}
					else{
						break;
					}
				}
			}
			else{
				//cout<<m<<' ';
				m=m-(c*ra[minn]);
				//cout<<m<<" m "<<c<<' '<<ra[minn]<<' '<<c*ra[minn]<<endl;
				sort(x+1,x+n+1);
				for(int i=1;i<=n;i++){
					if(m>x[i]){
						m-=x[i];
						ev++;
						//cout<<x[i]<<" Âò"<<i<<"Ê£"<<m<<endl;
					}
					else{
						break;
					}
				}
			}		
		}
		cout<<c+ev;
	}
	// fclose(stdin);
	// fclose(stdout);
	return 0;
}

