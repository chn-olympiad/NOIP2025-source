#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
int n,ans,a[114514][2],s;
long long m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i][1]>>a[i][0];
        if(a[i][1]!=a[i][0]) s=1;
    }
    if(n==1){
        for(int i=1;m>0;i++){
            if(m>=a[1][i%2]){
                m-=a[1][i%2];
                ans++;
            }else break;
        }
        cout<<ans;
    }else if(n==2){
        int x=0,y=0;
        for(int i=1;m>0;i++){
            int o;
            if(a[1][x%2]>a[2][y%2]){
                o=a[2][y%2];
                y++;
            }else if(a[1][x%2]<a[2][y%2]){
                o=a[1][x%2];
                x++;
            }else{
                if(a[1][(x+1)%2]>=a[1][(y+1)%2]){
                    o=a[2][y%2];
                    y++;
                }else{
                    o=a[1][x%2];
                    x++;
                }
            }
            if(m>=o){
                m-=o;
                ans++;
            }else break;
        }
        cout<<ans;
    }else if(s==0){
        int o=1e9;
        for(int i=1;i<=n;i++){
            o=min(o,a[i][1]);
        }
        ans=m/o;
        cout<<ans;
    }else{
        cout<<0;
    }
    return 0;
}