package com.cdac.service;

import java.util.List;

import org.springframework.stereotype.Service;

import com.cdac.entity.*;
import com.cdac.entity.Category;
import com.cdac.entity.Publisher;
import com.cdac.repository.BookRepository;
import com.cdac.repository.PublisherRepository;

//import jakarta.transaction.Status;
import jakarta.transaction.Transactional;
import lombok.RequiredArgsConstructor;

@Service
@Transactional
@RequiredArgsConstructor
public class LibraryService {
	
	//dependency 
	private final PublisherRepository publisherRepository;
	private final BookRepository bookRepository;
	
	//1. list all publisher by country 
	public List<Publisher> getPublishersByCountry(String country)
	{
		return publisherRepository.findByCountry(country);
	}
//===================================================	
	//2.add a new Book 
	public Book addBook(Long PublisherId, Book book)
	{
		Publisher publisher = publisherRepository.findById(PublisherId)
				.orElseThrow(()->new RuntimeException("publisher not found by this id"+PublisherId));
				book.setPublisher(publisher);
				return bookRepository.save(book);			
	}
//====================================================================================================	

//3.  List all available books by category
	
	public List<Book> getAvailableBookByCategory(Category category)
	{
		return bookRepository.findByCategoryAndStatus (category,BookStatus.AVAILABLE);
	}
//=========================================================================================================	
// 4.Delete all out-of-stock books of a specific publisher
	
	public void deleteOutOfStockBookByPublisher(Long PublisherId)
	{
		if(!publisherRepository.existsById(PublisherId))
		{
			throw new RuntimeException("Publisher not found with id: "+ PublisherId);
		}
		bookRepository.deleteByPublisherIdAndStatus(PublisherId , BookStatus.OUT_OF_STOCK);
			
		}
	
//=================================================================================================	
//5. Update book price by publisher and book title	
	public Book updateBookPrice(Long PublisherId , String title, Double newPrice)
	{
		Book book = bookRepository.findByPublisherIdAndTitle(PublisherId, title)
				.orElseThrow(()->new RuntimeException("Book not found by this id"));
				book.setPrice(newPrice);
				return bookRepository.save(book);
	}
	
	
}//end
