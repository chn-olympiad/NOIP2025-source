#include<bits/stdc++.h>
using namespace std;
int n,m,ans=0,d=0,b=0,c=0,s1,s2,s3,x[10001]={0},y[10001]={0},z[10001]={0};
int a[1001],k;
int fin(int q){
    if(q=1){
        for(int i=1;;i++){
            if(i%2!=0){
                m-=x[c];
                ans++;
                for(int j=1;j<=n;j++){
                    if(x[j]==x[c]){
                        k=j;
                        break;
                    }
                }

            }
            else{
                m-=y[k];
                ans++;
            }
            if(m<=0){
                break;
            }
        }
    }
    else{
        for(int i=1;i++){
            if(m<=0){
                break;
            }
            if(q>1){
                for(int i=1;;i++){
                    if(i%2==0){
                        m-=y[c];
                        ans++;
                        for(int u=1;u<=n;u++){
                            if(y[u]==x[c]){
                                k=u;
                                break;
                            }
                        }
                        m-=x[k];
                        ans++;
                    }

                }

            }
        }
    }
    return ans;
}
int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        s1=min(x[i],s1);
        if(x[i]>s1){
            c=i;
            }
        s2=min(y[i],s2);
        if(y[i]>s2){
            b=i;
        }
        a[i]=x[i]+y[i];
        s3=min(a[i],s3);
        if(a[i]>s3){
            d=i;
        }
    }
    fin(s1);
    cout<<ans<<endl;
    return 0;
}
