#include "Gallery.hpp"
#include "Exhibition.hpp"
#include <iostream>
#include <iomanip>

int main() {
  std::cout << std::fixed << std::setprecision(0);

    Artwork sunflowers("Sunflowers", "Vincent van Gogh", 1, "oil painting", 120000);

     std::cout << "ID: " << sunflowers.id << std::endl
          << ", Title: " << sunflowers.title << std::endl
          << ", Artist: " << sunflowers.artistName << std::endl
          << ", Medium: " << sunflowers.medium << std::endl
          << ", Price: " << sunflowers.price << std::endl; 

    Artwork starryNight("Starry Night", "Vincent van Gogh", 2, "oil painting", 100000);
  
  
   Artwork galleryCopy(starryNight);

   Artwork artworkForTransfer = std::move(starryNight);

   Artwork auctionTransfer(artworkForTransfer);


    std::cout << "ID: " << galleryCopy.id << std::endl
          << ", Title: " << galleryCopy.title << std::endl
          << ", Artist: " << galleryCopy.artistName << std::endl
          << ", Medium: " << galleryCopy.medium << std::endl
          << ", Price: " << galleryCopy.price << std::endl;

    std::cout << "ID: " << auctionTransfer.id  << std::endl
          << ", Title: " << auctionTransfer.title << std::endl
          << ", Artist: " << auctionTransfer.artistName << std::endl
          << ", Medium: " << auctionTransfer.medium << std::endl
          << ", Price: " << auctionTransfer.price << std::endl;
    
        std::cout << "ID: " << starryNight .id << std::endl
          << ", Title: " << starryNight .title << std::endl
          << ", Artist: " << starryNight .artistName << std::endl
          << ", Medium: " << starryNight .medium << std::endl
          << ", Price: " << starryNight .price << std::endl;
    
    Artwork theScream("The Scream", "Edvard Munch", 3, "tempera", 1500000);
    Artwork digitalDream("Digital Dream", "Alice Doe", 4, "digital art", 5000);

    Gallery gallery;

    gallery.addArtwork(std::move(sunflowers));
    gallery.addArtwork(std::move(theScream));
    gallery.addArtwork(std::move(digitalDream));
    gallery.displayGallery();


    Exhibition exhibition;

    exhibition.addToExhibition(&gallery[0]);
    exhibition.addToExhibition(&gallery[2]);
    exhibition.showExhibition();
    gallery.sellArtwork(4);
    exhibition.showExhibition();

    return 0;
}
