class Solution {
public:
    vector<int>par;
    vector<int>rank;
    int Find(int i,vector<int>&par){
        if(i==par[i]) return i;
        return par[i]=Find(par[i],par);
    }
    void Union(int x,int y ,vector<int>&par,vector<int>&rank){
        int x_par=Find(x,par);
        int y_par=Find(y,par);
        if(x_par==y_par) return;
        if(rank[x_par]>rank[y_par]) 
        par[y_par]=x_par;
        else if(rank[x_par]<rank[y_par]) 
        par[x_par]=y_par;
        else {
        par[x_par]=y_par;
        rank[y_par]++;
        }
    }
    bool equationsPossible(vector<string>& equations) {
       
       par.resize(26);
       rank.resize(26,0); 
       for(int i=0;i<26;i++){
        par[i]=i;
       }
       for(string &s:equations){
          if(s[1]=='='){
               Union(s[0]-'a',s[3]-'a',par,rank);
          }
       }
       for(string &s: equations){
           if(s[1]=='!'){
               int par_a=Find(s[0]-'a',par);
               int par_b=Find(s[3]-'a',par);
               if(par_a==par_b) return false;
           }
       }
       return true;
    }
};