package com.cdac.Controller;

import org.springframework.http.HttpStatus;

import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.PathVariable;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RequestParam;
import org.springframework.web.bind.annotation.RestController;
import org.springframework.web.bind.annotation.RequestBody;

import com.cdac.entity.Book;
import com.cdac.entity.BookStatus;
import com.cdac.entity.Category;
import com.cdac.service.LibraryService;

import io.swagger.v3.oas.annotations.Operation;
import lombok.RequiredArgsConstructor;

@RestController
@RequestMapping("/a")
@RequiredArgsConstructor

public class LibraryController {
	//dependency 
	
	private final LibraryService libraryService ;
	
	//1.Post
	@PostMapping("/Publishers/{PublisherId}/book")
	@Operation(description = "add a new book for a publisher")
	public ResponseEntity<?> addBook(@PathVariable Long PublisherId,@RequestBody Book book){
    Book savedBook = libraryService.addBook(PublisherId, book);
    return ResponseEntity.status(HttpStatus.CREATED).body(savedBook);
}
   //2. get
	@GetMapping("/Publishers")
	@Operation(description ="list all publishers")
	public ResponseEntity<?> getPublishersByCountry(@RequestParam String country){
	return ResponseEntity.ok(libraryService.getPublishersByCountry(country));
}
	
	//3. get 
	@GetMapping("/book")
	@Operation(description = "list all book")
	public ResponseEntity<?> getAvailableBooks(@RequestParam Category category,
			@RequestParam(defaultValue ="AVAILABLE") BookStatus status)
	{
		return ResponseEntity.ok(libraryService.getAvailableBookByCategory(category));
	
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	}//end
