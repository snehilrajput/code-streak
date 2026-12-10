package com.cdac.entity;

import java.time.LocalDate;


import jakarta.persistence.*;
import lombok.*;



@Entity
@Table(name= "Book")
@Setter
@Getter

public class Book {
	 	@Id
	    @GeneratedValue(strategy = GenerationType.IDENTITY)
	    private Long id;

	    @Column(nullable = false)
	    private String title;

	    @Column(nullable = false)
	    private String author;

	    @Column(nullable = false)
	    private double price;

	    @Enumerated(EnumType.STRING)
	    @Column(nullable = false)
	    private Category category;
	    
	    @Column(name= "Published_date")
	    private LocalDate publishDate;
	    
	    @Enumerated(EnumType.STRING)
	    @Column(nullable = false)
	    private BookStatus status;
	    
	    @ManyToOne(fetch = FetchType.EAGER)
	    @JoinColumn(name = "publisher_id", nullable = false)
	    private Publisher publisher;

	    
	    
}
