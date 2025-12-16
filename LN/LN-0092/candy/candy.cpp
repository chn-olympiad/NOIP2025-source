#include<bits/stdc++.h>
using namespace std;
struct candy{
    int a;
    int b;
}s[100001];
struct val{
    int a;
    bool flag;
}v[200002];
bool cmp1(val a,val b){
    if(a.a>b.a){
        return false;
    }
    else if(a.flag==false&&a.a==b.a){
        return false;
    }
    else{
        return true;
    }
}
bool cmp2(candy a,candy b){
    int lsa=a.a+a.b;
    int lsb=b.a+b.b;
    if(lsa>lsb){
        return false;
    }
    else{
        return true;
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie();
    cout.tie();
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i].a>>s[i].b;
        v[i*2-1].a=s[i].a;
        v[i*2-1].flag=true;
        v[i*2].a=s[i].b;
        v[i*2].flag=false;
    }
    sort(v+1,v+1+n*2,cmp1);
    sort(s+1,s+1+n,cmp2);
  //  for(int i=1;i<=n*2;i++){
   //     cout<<v[i].a<<" ";
   //     if(v[i].flag==true){
    //        cout<<1<<endl;
   //     }
   //     else{
   //         cout<<0<<endl;
     //   }
  //  }
   // cout<<endl;
   // for(int i=1;i<=n;i++){
   //     cout<<s[i].a+s[i].b<<" ";
   // }
    int ans=0;
    int kn[200002];
    memset(kn,0,sizeof(kn));
    int w[200002];
    int wei=0;
    for(int i=1;i<=n*2;i++){
        if(v[i].a<s[1].a&&v[i].flag==true){
            wei++;
            kn[wei]=v[i].a;
            w[wei]=i;
        }
    }
   // for(int i=1;i<=wei;i++){
  //      cout<<kn[i]<<" ";
  //  }
  //  cout<<endl;
    int ls=s[1].a+s[1].b;
    for(int i=1;i<=wei;i++){
        if((m-kn[i])/ls==m/ls){
            m-=kn[i];
            if(m<0){
                ans--;
                m+=kn[i];
                break;
            }
            else if(m==0){
                break;
            }
            kn[i]=s[w[i]].b;
            ans++;
        }
        else if(kn[i]+kn[i+1]<=s[1].a+s[1].b&&i+1<=wei){
            ans+=2;
            i++;
            m-=kn[i];
            if(m<0){
                ans--;
                m+=kn[i];
                break;
            }
            else if(m==0){
                break;
            }
            kn[i]=s[w[i]].b;
            m-=kn[i+1];
            if(m<0){
                ans--;
                m+=kn[i+1];
                break;
            }
            else if(m==0){
                break;
            }
            kn[i]=s[w[i+1]].b;
        }
    //    cout<<m<<" "<<ans<<endl;
    }
    if(m<=0){
        cout<<ans<<endl;
        return 0;
    }
    ans+=(m/ls)*2;
  //  cout<<m<<" "<<ans<<endl;
    m-=(m/ls)*ls;
    for(int i=1;i<=wei;i++){
        if(m-kn[i]>=0){
            m-=kn[i];
            ans++;
        }
    }
    if(m>=s[1].a){
        ans++;
    }
    cout<<ans<<endl;
    return 0;
}
