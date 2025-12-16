#include <bits/stdc++.h>
using namespace std;
const int N= 5e4+10;
const long long mop=LLONG_MAX;
int n,a[N],len=0;
long long q[N];
vector<int> ans;
void write(long long x){
    vector<int> p;
    if(x>=0){
        while(x){
            p.push_back(x%2);
            x>>=1;
        }
        len=max(len,(int)p.size());
        for(int i=len;i>=0;i--){
            ans[i]^=p[i];
        }
    }else{
        x=mop-x;
        int tmp=mop;
        while(x){
            p.push_back(x%2);
            x>>=1;
        }
        for(int i=0;tmp;i++){
            p[i]+=tmp%2;
            if(p[i]>=2){
                if(i==p.size()-1)p.push_back(1);
                else p[i+1]++;
                p[i]%=2;
            }
            tmp>>=1;
        }
        len=max(len,(int)p.size());
        for(int i=len;i>=0;i--){
            ans[i]^=p[i];
        }
    }
}
void zh(long long a_i){
    string p="9223372036854775808";
    reverse(p.begin(),p.end());
    vector<int> pi(30,0);
    for(int i=0;i<p.size();i++){
       pi[i]+=p[i]-'0';
       pi[i]+=p[i]-'0';
       if(pi[i]>=10){
        pi[i+1]++;
        pi[i]%=10;
       }
    }
    vector<int> sm(30,0);
    int idx=0;
    a_i*=-1;
    while(a_i){
        sm[idx++]=a_i%10;
        a_i/=10;
    }
    for(int i=0;i<max(idx-1,20);i++){
        pi[i]-=sm[i];
        if(pi[i]<0){
            pi[i+1]--;
            pi[i]+=10;
        }
    }
    int len=p.size()+1;
    while(pi[len]==0)len--;
    while(!pi[len])len++;
    for(int i=len;i>=0;i--)printf("%d",pi[i]);
    printf("\n");
}
int main(){

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        q[i]=q[i-1]+a[i];
    }
    vector<long long> mx(n+1);
    int q1;
    scanf("%d",&q1);
    while(q1--){
        ans.clear();
        ans.resize(40);
        long long ans_idx=0;
        len=0;
        int ln,rn;
        scanf("%d %d",&ln,&rn);
        for(long long i=1;i<=n;i++){
            mx[i]=-LLONG_MAX;
            int l=max(1,(int)i-rn+1);
            for(l;l<=i;l++){
                for(int r=max(l+ln-1,(int)i);r<=rn+l-1;r++){
                    mx[i]=max(mx[i],q[r]-q[l-1]);
                }
            }
            //write(i*mx[i]);
            ans_idx=ans_idx^(i*mx[i]-mop*(long long)floor((i*mx[i])/(mop)));
        }
        //for(int i=len;i>=0;i--)printf("%d",ans[i]);
        //printf("\n");
        if(ans_idx<0)zh(ans_idx);
        else printf("%lld\n",ans_idx);
    }
    fclose(stdin);
    fclose(stdout);

    return 0;
}
