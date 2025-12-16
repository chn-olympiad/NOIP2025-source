#include<bits/stdc++.h>
using namespace std;
struct node{
int x,y,sum;
};
node a[100005];
bool cmp1(node p,node q){
    return p.x<q.x;
}
bool cmp2(node p,node q){
    return p.sum<q.sum;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    bool tag1=true,tag2=true;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;

    }
    for(int i=1;i<=n;i++){
        if(a[i].x!=a[i].y){
            tag1=false;
        }
        if(a[i].x<=a[i].y){
            tag2=false;
        }
    }
    if(tag1==true){
        sort(a+1,a+1+n,cmp1);
        cout<<m/a[1].x;
    }else if(tag2==true){
        sort(a+1,a+1+n,cmp2);
        int ans=0;
        ans+=(m/a[1].sum)*2;
        m-=a[1].sum*(ans/2);
        sort(a+1,a+1+n,cmp1);

        if(m<a[1].x){
            cout<<ans;
        }else{
            cout<<ans+1;
        }
    }else{
        if(n==1){
        int ans=0;
        ans+=(m/a[1].sum)*2;
        m-=a[1].sum*(ans/2);
        if(m<a[1].x){
            cout<<ans;
        }else{
            cout<<ans+1;
        }
        }
        if(n==2){
            sort(a+1,a+1+n,cmp2);
            if(a[1].x<=a[2].x){
                int ans=0;
                ans+=(m/a[1].sum)*2;
                m-=a[1].sum*(ans/2);
                if(m<a[1].x){
                    cout<<ans;
                }else{
                    if(m>=a[2].x){
                        cout<<ans+2;
                    }else{
                        cout<<ans+1;
                    }
                }
            }else{
                int ans=0;
                ans+=(m/a[1].sum)*2;
                m-=a[1].sum*(ans/2);
                if(m<a[2].x){
                    cout<<ans;
                }else{
                    m-=a[2].x;
                    if(m>=a[1].x){
                        cout<<ans+2;
                    }else{
                        cout<<ans+1;
                    }
                }

            }
        }
    }

    return 0;
}
