#include <bits/stdc++.h>

using namespace std;
int x[10000000],y[100000000],da3[10000];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,yesno=1;
    cin>>n>>m;
    for (int i=0;i<n;i++){
        cin>>x[i]>>y[i];
        if(x[i]!=y[i]){
            yesno=0;
        }
    }
    int minn=10000000;
    int da=0,da2=0,mm=m;
    if(yesno==1){
        for(int i=0;i<n;i++){
            if(x[i]<minn){
                minn=x[i];
            }
        }
        if(minn>m){
            cout<<0;return 0;
        }else{
            cout<<m/minn;return 0;
        }
    }
    else{
        if(n==1){
            da=0;
            m-=x[0];
            for(int i=0;i<21;i++){
            if(m>=0){
                da+=1;
                m-=y[0];
                if(m>=0){
                    da+=1;
                    m-=x[0];

                }
            }}
            cout<<da;return 0;

        }
        if(n==2){
            da=0;
            da2=0;
            m-=x[0];
            for(int i=0;i<21;i++){
            if(m>=0){
                da+=1;
                m-=y[0];
                if(m>=0){
                    da+=1;
                    m-=x[0];

                }
            }}
            m=mm;
            m-=x[1];
            for(int i=0;i<21;i++){
            if(m>=0){
                da2+=1;
                m-=y[1];
                if(m>=0){
                    da2+=1;
                    m-=x[1];

                }
            }}

            if(da>=da2){
                cout<<da;return 0;
            }else{
                cout<<da2;return 0;
            }

        }
        if(n>2){
            for(int j=0;j<n;j++){
                    m=mm;
                    m-=x[j];
                 for(int i=0;i<21;i++){

                    if(m>=0){
                        da3[j]+=1;
                        m-=y[j];
                    if(m>=0){
                        da3[j]+=1;
                        m-=x[j];

                }
            }}
            }
            int maxx=-1;
            for (int i=0;i<n;i++){

                if(maxx<da3[i]){
                    maxx=da3[i];

                }
            }
            cout<<maxx;return 0;
        }
    }

    return 0;
}
