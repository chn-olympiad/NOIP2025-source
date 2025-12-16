#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+10;

long long x_i[N],y_i[N],xy_i[N],l,ans=0;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    long long t=1e10;
    for(int i=1;i<=n;i++){
        cin>>x_i[i]>>y_i[i];
        xy_i[i]=x_i[i]+y_i[i];
        if(t>xy_i[i]){
            t=xy_i[i];
            l=i;
        }
    }
    //cout<<x_i[l]<<' '<<y_i[l]<<' '<<xy_i[l]<<endl;
    int a=0;
    int x=x_i[l],y=y_i[l];
    if(x==y){
        sort(x_i,x_i+n+1);
        int i=1;
        while(x>x_i[i]){
                //cout<<'x'<<' '<<x_i[i]<<endl;
            m=m-x_i[i];
            ans++;i++;
        }
        ans=ans+m/x;
    }
    if(x<y){
        sort(x_i,x_i+n+1);
        int i=1;
        while(x>=x_i[i]){
                //cout<<'x'<<' '<<x_i[i]<<endl;
            m=m-x_i[i];
            ans++;i++;
        }
        a=m%xy_i[l];
        ans=ans+2*(m/xy_i[l]);//cout<<i<<endl;
        //cout<<'x'<<' '<<x_i[i+1]<<endl;
        while(x_i[i+1]<=a){
            //cout<<'x'<<' '<<x_i[i]<<endl;
            if(a-x_i[i]<0){
                break;
            }
            a-=x_i[i];ans++;
            i++;

        }
    }
    if(x>y){
        a=m%xy_i[l];
        ans=2*(m/xy_i[l]);
        int i=1;
        //cout<<a<<' '<<ans<<endl;
        sort(x_i,x_i+n+1);
        /*for(int i=0;i<=n;i++){
            cout<<'x'<<' '<<x_i[i]<<endl;
        }*/
        while(x_i[i]<=a){

            //cout<<'x'<<' '<<x_i[i]<<endl;

            a-=x_i[i];ans++;
            i++;

        }
    }
    cout<<ans;//<<' '<<a;
    return 0;
}
