package com.cdac.repository;

import java.util.List;
import org.springframework.data.jpa.repository.JpaRepository;
import com.cdac.entity.Publisher;

public interface PublisherRepository extends JpaRepository<Publisher, Long> {

    // 1. List Publisher by country
    List<Publisher> findByCountry(String country);
}
