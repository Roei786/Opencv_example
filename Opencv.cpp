#include<opencv2/opencv.hpp>//OpenCV header to use VideoCapture class//
#include<iostream>
int main() {
    cv:: Mat myImage;//Declaring a matrix to load the frames//
    cv:: Mat grayImage;
    cv:: Mat edges;
    
    cv::namedWindow("Original Video");
    cv::namedWindow("Edge Detection");

    cv::VideoCapture cap("C:\\Users\\רועי\\Downloads\\7MB.mp4"); //Declaring an object to capture stream of frames from default camera//
    
    if (!cap.isOpened()) { //This section prompt an error message if no video stream is found//
        std::cout << "No video stream detected" << std::endl;
        system("pause");
        return-1;
    }
    while (true) { //Taking an everlasting loop to show the video//
        cap >> myImage;
        if (myImage.empty()) { //Breaking the loop if no video frame is detected//
            break;
        }
        cv::cvtColor(myImage, grayImage, cv::COLOR_BGR2GRAY); // grayscale conversion
        cv::Canny(grayImage, edges, 100, 200); // Edge Detection

        cv::imshow("Original Video", myImage);
        cv::imshow("Edge Detection", edges);
        char c = (char)cv::waitKey(25);//Allowing 25 milliseconds frame processing time and initiating break condition//
        if (c == 27) { //If 'Esc' is entered break the loop//
            break;
        }
    }
    cap.release();//Releasing the buffer memory//
    return 0;
}