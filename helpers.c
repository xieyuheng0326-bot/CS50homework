#include "helpers.h"
#include<math.h>
// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for(int i=0;i<height;i++)
    {
        for(int j=0;j<width;j++)
        {
            avg = (int) round(image[i][j].rgbtBlue + image[i][j].rgbtGreen + image[i][j].rgbtRed)/3.0;
            image[i][j].rgbtBlue =avg;
            image[i][j].rgbtGreen =avg;
            image[i][j].rgbtRed =avg;
        }
    }
    return;
}

// Convert image to sepia
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    int sepiaRed=0, sepiaGreen=0, sepiaBlue=0;

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            sepiaRed =(int) round(.393 * originalRed + .769 * originalGreen + .189 * originalBlue);
            sepiaGreen =(int) round(.349 * originalRed + .686 * originalGreen + .168 * originalBlue);
            sepiaBlue =(int) round(.272 * originalRed + .534 * originalGreen + .131 * originalBlue);
            if(sepiaRed>255)
            {
                sepiaRed=255
            }
            if(sepiaGreen)
            {
                sepiaGreen=255
            }
            if(sepiaBlue>255)
            {
                sepiaBlue=255
            }
            // Take average of red, green, and blue
            image[i][j].rgbtBlue =sepiaBlue;
            image[i][j].rgbtGreen =sepiaGreen;
            image[i][j].rgbtRed =sepiaRed;
            // Update pixel values
        }
    }
    return;
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp[height][width];
    int tmpRed=0, tmpGreen=0, tmpBlue=0;
    int ow=0;
    if(width%2==0)
    {
        ow=width/2;
    }
    else
    {
        ow=width/2+1;
    }
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < ow; j++)
        {
            temp[i][j]=image[i][j];
            image[i][j]=imgae[i][wdith-1-j];
            imgae[i][wdith-1-j]=tmp[i][j];
        }
    }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp[height][width];
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            int tempRed = 0, tempGreen = 0, tempBlue = 0;
            int pixelCount = 0;
            for (int local_i = i - 1; i <= i + 1; i++)
            {
            for (int local_j = j - 1; j <= j + 1; j++)
                {
                     if (local_i >= 0 && local_i < height && local_j >= 0 && local_j < width)
                            {
                                 tempRed += image[local_i][local_j].rgbRed;
                                 tempGreen += image[local_i][local_j].rgbGreen;
                                 tempBlue += image[local_i][local_j].rgbBlue;

                            pixelCount ++;
                     }
                 }
            }               

// update the pixel value to have the avg
temp[i][j].rgbRed = (int) round(tempRed/pixelCount);
temp[i][j].rgbGreen = (int) round(tempGreen/pixelCount);
temp[i][j].rgbBlue = (int) round(tempBlue/pixelCount);
        }
    return;
}
