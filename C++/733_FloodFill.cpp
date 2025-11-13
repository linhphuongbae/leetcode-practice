class Solution {
public:
    void RecurSiveFill(vector<vector<int>>& image, int sr, int sc, int color, int initColor){
        if(sr < 0 || sr >= image.size() || sc < 0 || sc >= image[0].size()){
            return;
        }
        if(image[sr][sc] != initColor || image[sr][sc] == color) return;
        if(image[sr][sc] == initColor){
            image[sr][sc] = color;
            RecurSiveFill(image, sr - 1, sc, color, initColor);
            RecurSiveFill(image, sr + 1, sc, color, initColor);
            RecurSiveFill(image, sr, sc - 1, color, initColor);
            RecurSiveFill(image, sr, sc + 1, color, initColor);
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int initColor = image[sr][sc];
        if(initColor != color){
        RecurSiveFill(image, sr, sc, color, initColor);}
        return image;
    }
};