//@title RLE
//@doc 同一の重なりごとに数をまとめる
//@defines rle
//@

//配列cのrle
vector<pair<int,int>> rle;
//初期値
rle.emplace_back(c[0],0);
rep(i,n) {
    if (rle.back().first != c[i]) rle.emplace_back(c[i],0);
    rle.back().second++;
}
