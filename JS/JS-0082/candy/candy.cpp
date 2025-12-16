#include<bits/stdc++.h>
using namespace std;
struct node{
    int f,s;
    int sum;
};
node p[100005],a[100005];
bool Cmp(node x,node y){
    return x.f<y.f;
}
bool cmp(node x,node y){
    if(x.sum!=y.sum) return x.sum<y.sum;
    else return x.f<y.f;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>p[i].f>>p[i].s;
        p[i].sum=p[i].f+p[i].s;
        a[i].f=p[i].f,a[i].s=p[i].s,a[i].sum=p[i].sum;
    }
    sort(a+1,a+n+1,Cmp);
    sort(p+1,p+n+1,cmp);
    if(m<a[1].f){
        cout<<0;
        return 0;
    }
    int best_f=p[1].f;
    int best_s=p[1].s;
    int best_sum=p[1].sum;
    int ans=0;
    int c=1,d=2;
    bool flag=false,flagg=false;
    while(m>=0){
        if(a[c].f+a[d].f<=best_f&&m>=a[c].f+a[d].f&&d<=n){
            m-=a[c].f;
            m-=a[d].f;
            c+=2;
            d+=2;
            ans+=2;
        }
        else break;
    }
    if(m>=best_f){
        m-=best_f;
        ans++;
    }
    while(m>=0){
        if(a[c].f+a[d].f<=best_s&&m>=a[c].f+a[d].f&&d<=n){
            if(a[d].f<best_f){
                m-=a[c].f;
                m-=a[d].f;
                c+=2;
                d+=2;
                ans+=2;
            }
            else{
                if(a[c].f==best_f){
                    if(flagg==false){
                        c++;
                        d++;
                        flagg=true;
                        continue;
                    }
                }
                else if(a[d].f==best_f){
                    if(flagg==false){
                        flag=true;
                        flagg=true;
                        d++;
                        continue;
                    }
                }
                m-=a[c].f;
                m-=a[d].f;
                c+=2;
                if(flag==false) d+=2;
                else{
                    d++;
                    flag=false;
                }
                ans+=2;
            }
        }
        else break;
    }
    if(m>=best_s){
        m-=best_s;
        ans++;
    }
    int sum=2;
    while(m>=0){
        if(m-best_sum>=0){
            m-=best_sum;
            ans+=2;
            sum+=2;
        }
        else break;
    }
    while(m>=0){
        if(m>=a[c].f){
            m-=a[c].f;
            c++;
            ans++;
        }
        else break;
    }
    int o=0;
    while(sum>0&&a[c].f+a[c+1].f<=best_sum){
        ans-=2;
        m+=best_sum;
        while(m>0){
            if(m>=a[c].f+a[c+1].f){
                m-=a[c].f;
                m-=a[c+1].f;
                c+=2;
                ans+=2;
            }
            else break;
        }
    }
    if(sum>0&&a[c].f<=best_s){
        ans-=1;
        m+=best_s;
        while(m>0){
            if(m>=a[c].f){
                m-=a[c].f;
                c+=1;
                ans+=1;
            }
            else break;
        }
    }
    cout<<ans<<endl;
    return 0;
}
