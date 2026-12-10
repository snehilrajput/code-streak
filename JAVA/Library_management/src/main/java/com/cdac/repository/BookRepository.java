package com.cdac.repository;

import java.util.List;
import java.util.Optional;

import org.springframework.data.jpa.repository.JpaRepository;

import com.cdac.entity.Book;
import com.cdac.entity.BookStatus;
import com.cdac.entity.Category;

public interface BookRepository extends JpaRepository<Book, Long> {

    // 3. List all available books by category
    List<Book> findByCategoryAndStatus(Category category, BookStatus status);

    // 4. Delete all out-of-stock books of a specific publisher
    void deleteByPublisherIdAndStatus(Long publisherId, BookStatus status);

    // 5. Find book to update price by publisher and book title
    Optional<Book> findByPublisherIdAndTitle(Long publisherId, String title);
}
