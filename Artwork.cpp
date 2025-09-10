#include "Artwork.hpp"

Artwork::Artwork(std::string artTitle, std::string artistFullName, int artWorkId,
    std::string artworkMedium, double artworkPrice, bool soldStatus)
    : title(artTitle), artistName(artistFullName), id(artWorkId), 
      medium(artworkMedium), price(artworkPrice), sold(soldStatus) {}

Artwork::Artwork(const Artwork& other) 
    : title(other.title), artistName(other.artistName), id(other.id),
      medium(other.medium), price(other.price), sold(other.sold) {}

Artwork::Artwork(Artwork&& other) 
    : title(std::move(other.title)), 
      artistName(std::move(other.artistName)), 
      medium(std::move(other.medium)), 
      id(other.id), 
      price(other.price), 
      sold(other.sold) {
    // Reset the moved-from object's primitive members
    other.id = 0;
    other.price = 0.0;
    other.sold = false;
}

void Artwork::markAsSold() {
    sold = true;
}