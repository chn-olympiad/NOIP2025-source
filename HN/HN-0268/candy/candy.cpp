#include<bits/stdc++.h>
using namespace std;
long long a,c,m[100086]={},n[100086]={},minn=1000000002,x,y,ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>a>>c;
    for (int i=1;i<=a;i++){
        cin>>m[i]>>n[i];
        minn=min(m[i]+n[i],minn);

    }
    sort(m+1,m+a+1);
    x=c/minn;
    y=x*minn;
    long long d=0;
    for (int i=1;i<=x*2&&i<=a;i++){
        d+=m[i];
    }
    if(d<y){//最小值之和小于最优值倍数以和为主
        ans+=x;
        if(y==c){
            cout<<ans*2;
            return 0;
        }
        while(1){
            if(d==c)break;
            else if(d>c){
                int k=1;
                while(m[k]<=d-c){
                    if(m[k]==d-c){
                        cout<<ans-1;
                        return 0;
                    }
                    k++;
                }
                d-=m[k];
                ans--;
            }
            else if(d<c){
                d+=minn;
                ans+=2;
            }
        }
        cout<<ans;
    }
    else if(d>=y){
        ans+=x*2;
        if(y==c)cout<<ans;
        else {
            while(1){
                int l=1;
                if(y==c)break;
                else if(y>c){
                    int k=1;
                    while(m[k]<=y-c){
                        if(m[k]==y-c){
                            cout<<ans-1;
                            return 0;
                        }
                        k++;
                    }
                    d-=m[k];
                    ans--;
                }
                else if(y<c){
                    y+=m[l];
                    l++;
                    ans++;
                }
            }
            cout<<ans;
        }
    }
    return 0;
}
