#include<bits/stdc++.h>
using namespace std;
int n,m;
int storemp[5218][2];
int ansmp[2180];
int flag[5218];
int ans1 = 0,ans2 = 0,evans= 0;
struct node{
    int a,w,in;
};
vector<node> bmp;
bool cmp(node n1,node n2){
    if(n1.a*n2.w!=n2.a*n1.w){
        return n1.a*n2.w>n2.a*n1.w;
    }else if(n1.a*n2.w == n2.a*n1.w&&n1.a!=n2.a){
        return n1.a>n2.a;
    }else{
        return n1.in<n2.in;
    }
}
int getint(){
    char c = getchar();
    while(!isdigit(c)){c = getchar();}
    int ans = 0;
    while(isdigit(c)){
        ans = ans*10+(c-'0');
        c = getchar();
    }
    return ans;
}
void evconclude(){
    bmp.clear();
    memset(flag,0,sizeof(flag));
    for(int i = 1;i<=n;++i){
        bmp.push_back((node){storemp[i][0],storemp[i][1],i});
    }
    sort(bmp.begin(),bmp.end(),cmp);
    int nm = m,min2 = pow(10,9)+218,min11 =pow(10,9)+218,min12 =pow(10,9)+218;
    for(int i = 0;i<bmp.size();++i){
        if(nm>=bmp[i].w){
            nm-=bmp[i].w,ans1 +=bmp[i].a;
            flag[bmp[i].in] = 1;
            if(bmp[i].w == 2){
                min2 = min(min2,bmp[i].a);
            }else{
                if(bmp[i].a<=min11){
                    min12 = min11;
                    min11 = bmp[i].a;
                }else if(bmp[i].a<=min12){
                    min12 = bmp[i].a;
                }
            }
        }
    }
    int max11 = 0,max12 = 0,max2 = 0;
    for(int i = 1;i<=n;++i){
        if(flag[i])continue;
        if(storemp[i][1] == 1){
            if(storemp[i][0]>=max11){
                max12 = max11;
                max11 = storemp[i][0];
            }else if(storemp[i][0]>=max12){
                max12 = storemp[i][0];
            }
        }else{
            max2 = max(storemp[i][0],max2);
        }
    }
    if(min11+min12<max2)return;
    if(min2<max11+max12)return;
    if(min11<max2&&nm)return;
    evans++;
    evans%=998244353;
}
void evposs(int index){
    if(index == n+1){
        evconclude();
        return;
    }
    storemp[index][1] = 1;
    evposs(index+1);
    storemp[index][1] = 2;
    evposs(index+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c = getint(),t = getint();
    if(c == 18){
        for(int T = 1;T<=t;++T){
            n = getint(),m = getint();
            for(int i = 1;i<=n;++i){
                storemp[i][0] = getint();
            }
        }
    }
    for(int T = 1;T<=t;++T){
        n = getint(),m = getint();
        for(int i = 1;i<=n;++i){
            storemp[i][0] = getint();
        }
        evposs(1);
        cout<<evans%998244353<<endl;
        evans = 0;
    }
}

