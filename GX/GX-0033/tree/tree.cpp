#include<bits/stdc++.h>
using namespace std;
int n,m,t,*repare;
struct tree{
    int v=0,val=0,cj=0,houji=0,f=0;
}*p;
inline int read(){
    long long x=0,f=1;
    char ch;
    ch=getchar();
    while(!isdigit(ch)){
        ch=getchar();
    }
    while(isdigit(ch)){
    x=x*10+ch-'0';
    ch=getchar();
    }
    return x*f;
}

 int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    for(int k=1;k<=t;k++){
        n=read();
        m=read();
        p=new tree[n+1];
        repare=new int[m+1];
        for(int i=1;i<=m;i++){
        repare[i]=0;
		}
        p[1].cj=1;
        for(int i=2;i<=m;i++){
            int temp=read();
            p[i].f=temp;
            p[i].cj=p[temp].cj+1;
            p[temp].houji++;
        }
        for(int i=1;i<=n;i++){
            if(p[i].houji==0){
                p[i].v=repare[p[i].cj];
                repare[p[i].cj]++;
                if(p[i].v==0)p[i].val=1;
            }
        }
        for(int i=m;i>=2;i--){
            int tj=1,temp=0;
            bool flag=0;
            for(int j=1;j<=n;j++){
                if(p[j].houji!=0||p[j].cj!=i)
                    continue;
                if(p[tj].f!=p[j].f)
                    p[p[tj].f].v=temp+1,temp=0,p[p[tj].f].val+=p[p[tj].f].v,flag=1;
                p[p[j].f].v+=p[j].val;
                p[p[j].f].houji--;
                tj=j,temp=max(temp,p[j].v);
            }
            if(flag!=0)
                 p[p[tj].f].v=temp+1,p[p[tj].f].val+=p[p[tj].f].v;
        }
        printf("%d",p[1].val);
        delete[]repare;
        delete[]p;
    }
    return 0;
 }
