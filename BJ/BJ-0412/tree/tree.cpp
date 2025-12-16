#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m;
struct coin{
    int point;
    int fa;
    int value;
    int deep;
    int son;
    int sum;
}a[20005];
bool cmp(coin x,coin y){
    return x.deep>y.deep;
}
void dfs(int k){
    int MAX =0;
    for(int i=1;i<n;i++){
        if(a[i].fa == a[k].point&&a[i].son>0&&a[i].sum!=0){
            if(a[i].sum+1>MAX) MAX = a[i].sum+1;
            //cout<<a[i].point<<endl;
            //cout<<a[i].sum+1<<endl;
        }
    }
    a[k].sum = MAX;
    return ;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        for(int i=1;i<=n;i++){
            a[i].deep =0;
            a[i].fa =0;
            a[i].point =0;
            a[i].son =0;
            a[i].sum =0;
            a[i].value =0;
        }
        cin>>n>>m;
        int tp;
        for(int i=2;i<=n;i++){
            cin>>tp;
            a[i].fa = tp;
            a[i].point = i;
            a[i].deep = -1;
        }
        a[1].fa = 0;
        a[1].point = 1;
        bool flag = 1;
        int Maxd = 0;
        for(int ji=1;ji<=m;ji++){
            flag = 1;
            for(int i=2;i<=n;i++){
                if(a[a[i].fa].deep!=-1){
                    a[i].deep = a[a[i].fa].deep+1;
                    if(a[i].deep>Maxd){
                        Maxd = a[i].deep;
                    }
                    a[a[i].fa].son++;

                }
                if(a[i].deep == -1){
                    flag=0;
                }
            }
            if(flag) break;

        }
        sort(a+1,a+n+1,cmp);

        for(int i=1;i<=n;i++){
            //cout<<a[i].fa<<" "<<a[i].son<<" "<<a[i].point<<" "<<a[i].deep<<endl;
        }

        if(m == 2){
            int cnt=0,num=0,ans=0,sum=0,Max =0;
            for(int i=1;i<n;i++){
                if(a[i].son>0&&a[i].deep==1){
                    ans++;
                    //cout<<a[i].fa<<" "<<a[i].son<<" "<<a[i].point<<" "<<a[i].deep<<" "<<ans<<endl;
                    a[i].sum = a[i].son;
                    ans += (a[i].son+1);
                    if(a[i].sum>Max) Max = a[i].sum;
                }else if(a[i].son==0&&a[i].deep == 1){
                    ans++;
                }
            }
            //cout<<Max<<endl;
            ans+=(Max+2);
            cout<<ans<<endl;
            continue;
        }
        int cnt=0,num=0,ans=0,sum=0,Max =0;
        for(int i=1;i<n;i++){
            if(a[i].son>0&&a[i].deep == Maxd-1){
                ans++;
                //cout<<a[i].fa<<" "<<a[i].son<<" "<<a[i].point<<" "<<a[i].deep<<" "<<ans<<endl;
                a[i].sum = a[i].son;
                ans += (a[i].son+1);
            }else if(a[i].son==0&&a[i].deep != Maxd){
                ans++;
            }else if(a[i].son>0){
                dfs(i);
                //cout<<a[i].sum<<endl;
                ans +=(a[i].sum+1);
                if(a[i].deep == 1){
                    if(a[i].sum>Max) Max = a[i].sum;
                }
            }
        }
        //cout<<Max<<endl;
        ans+=(Max+2);
        cout<<ans<<endl;
        if(m == 1){
            cout<<n+1<<endl;
            continue;
        }
    }
    return 0;
}
