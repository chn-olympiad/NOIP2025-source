#include <bits/stdc++.h>
using namespace std;

struct C{
    long long int f,s;
};

bool x_y[100100];  //0->x   1->y
C c[100100];
long long int z[100100],AA[100100],BB[100100];
long long int A,n,m,B;
int ans=0;



bool cmp(int a,int b){
    return a<b;
}

int main(){
    ios::sync_with_stdio(false),cin.tie(0);

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;

    for(int i = 0 ; i < n ; i++){

        cin>>c[i].f>>c[i].s;

        x_y[i]=0;
        z[i]=c[i].f + c[i].s;

        if(c[i].f==c[i].s){
            A++;
            AA[i]=c[i].f;
        }
        else if(c[i].f>=c[i].s){
            B++;
            AA[i]=c[i].f;
            BB[i]=c[i].s;
        }

    }

    sort(z,z+n,cmp);
    sort(AA,AA+n,cmp);
    sort(BB,BB+n,cmp);
    //cout<<B<<endl;

    //A
    if(A==n){
        while(m-AA[0]>=0){
            m=m-AA[0];
            ans++;
        }
        cout<<ans;
        return 0 ;
    }

    //B
    else if(B==n){
            for(int i = 0 ; i < n ; i++){

                //cout<<"BB"<<endl;

                if((m-AA[i]<0 && m-BB[i]<0) || m<0){
                    cout<<ans;
                    return 0;
                }

                if(x_y[i]==0){
                    if(m-AA[i]>=0){
                        if(x_y[i+1]==1){
                            if(m-AA[i]>m-BB[i]) continue;
                        }
                        m-=AA[i];
                        ans++;
                        x_y[i]=1;
                        i--;
                    }
                }
                if(x_y[i]==1){
                    if(m-BB[i]>=0){
                        if(x_y[i+1]==0){
                            if(m-AA[i]>m-BB[i]) continue;
                        }
                        m-=BB[i];
                        ans++;
                        x_y[i]=0;
                        i--;
                    }
                }
            }
        }

    return 0;
}
