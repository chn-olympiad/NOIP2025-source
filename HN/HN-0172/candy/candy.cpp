#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long ans=0;
struct node{
	int name;
    int a;
    int b;
    int p;
};
node ae[300005];
bool bb[300005];
int cx[100005];
int cy[100005];
int sx;
int sy;
bool cmp(node x,node y){
    if(x.b==1){
        sx=x.a*2;
    }
    else{
        sx=x.a;
    }
    if(y.b==1){
        sy=y.a*2;
    }
    else{
        sy=y.a;
    }
    return sx<=sy;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int x,y;
    for(int i=1;i<=n;i++){
        
        cin>>x>>y;
        cx[i]=x;
        cy[i]=y;
        ae[3*i-2].a=x;
        ae[3*i-2].b=1;
        ae[3*i-2].name=3*i-2;
        
        ae[3*i-1].a=y;
        ae[3*i-1].b=1;
        ae[3*i-1].name=3*i-1;
        
        ae[3*i].a=x+y;
        ae[3*i].b=2;
        ae[3*i].name=3*i;
    }
    sort(ae+1,ae+1+3*n,cmp);
    for(int i=1;i<=3*n;i++){
		//cout<<m<<" "<<ae[i].a<<" "<<ae[i].b<<endl;
        if(m>=ae[i].a){
			if(ae[i].b==1){
				if(ae[i].name%3==1){
					m-=ae[i].a;
					ans++;
					bb[ae[i].name]=1;
				}
				else{
					if(bb[ae[i].name-1]==1){
						m-=ae[i].a;
						ans++;
						bb[ae[i].name]=1;
					}
				}
			}
			else{
				ans=ans+(m/ae[i].a)*ae[i].b;
				m%=ae[i].a;
				
			}
            
        }
        if(m==0){
			break;
		}
    }
    cout<<ans<<endl;
}
